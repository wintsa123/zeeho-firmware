// 功能：内部函数：中止执行流程或报告断言失败；调用 VectorSignedToFloat、NAN、av_mallocz、av_get_bytes_per_sample、av_log，使用字符串 "Unsupported sample format "，并访问全局量 LAB_00016bc6，按多分支选择处理路径。
// 名称：FUN_00016b5c
// 地址：0x16b5c
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_00016b5c(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  void *__s;
  double *pdVar4;
  size_t __n;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  int iVar12;
  uint *puVar13;
  undefined2 *puVar14;
  int iVar15;
  uint in_fpscr;
  uint uVar16;
  uint uVar17;
  double in_d0;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined8 uVar28;
  longlong lVar29;
  int local_9c;

  uVar3 = in_fpscr & 0xfffffff;
  dVar20 = (double)VectorSignedToFloat(param_2,(byte)(uVar3 >> 0x16) & 3);
  iVar6 = 1 << (param_5 & 0xff);
  if (in_d0 == 0.0) {
    in_d0 = 0.97;
  }
  dVar23 = (double)VectorSignedToFloat(param_3,(byte)(uVar3 >> 0x16) & 3);
  dVar23 = (dVar20 * in_d0) / dVar23;
  uVar17 = uVar3 | (uint)(dVar23 < 1.0) << 0x1f | (uint)(dVar23 == 1.0) << 0x1e;
  uVar16 = uVar17 | (uint)NAN(dVar23) << 0x1c;
  bVar1 = (byte)(uVar17 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
    dVar23 = 1.0;
  }
  if ((((param_1 == 0) || (*(uint *)(param_1 + 0x30) != param_5)) ||
      (*(int *)(param_1 + 0x38) != param_6)) ||
     (uVar16 = uVar3, *(double *)(param_1 + 0x48) != dVar23)) {
LAB_00016bc6:
    param_1 = av_mallocz(0x68);
    if (param_1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x50) = param_7;
    iVar2 = av_get_bytes_per_sample(param_7);
    iVar7 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x54) = iVar2;
    if (iVar7 == 7) {
      *(undefined4 *)(param_1 + 0x58) = 0x1e;
    }
    else if (iVar7 < 8) {
      if (iVar7 != 6) goto LAB_00016de4;
      *(undefined4 *)(param_1 + 0x58) = 0xf;
    }
    else {
      if (1 < iVar7 - 8U) {
LAB_00016de4:
        av_log(0,0x10,"Unsupported sample format\n");
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/resample.c",0xce);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    dVar20 = (double)VectorSignedToFloat(param_4,(byte)(uVar16 >> 0x16) & 3);
    dVar20 = dVar20 / dVar23;
    uVar3 = uVar16 & 0xfffffff | (uint)(dVar20 < 8388607.0) << 0x1f |
            (uint)(dVar20 == 8388607.0) << 0x1e;
    uVar17 = uVar3 | (uint)NAN(dVar20) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
      av_log(0,0x10,"Filter length too large\n");
      goto LAB_00016fce;
    }
    *(int *)(param_1 + 0x38) = param_6;
    *(uint *)(param_1 + 0x30) = param_5;
    *(double *)(param_1 + 0x48) = dVar23;
    *(int *)(param_1 + 0x34) = iVar6 + -1;
    dVar20 = ceil(dVar20);
    iVar7 = (int)(longlong)dVar20;
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    *(int *)(param_1 + 8) = iVar7;
    uVar3 = iVar7 + 7U & 0xfffffff8;
    *(uint *)(param_1 + 0xc) = uVar3;
    __s = (void *)av_calloc(uVar3,iVar6 * iVar2 + iVar2);
    *(int *)(param_1 + 0x3c) = param_8;
    *(int *)(param_1 + 0x40) = param_9;
    *(void **)(param_1 + 4) = __s;
    if (__s == (void *)0x0) goto LAB_00016fce;
    memset(__s,0,*(int *)(param_1 + 0x54) * (iVar6 + 1));
    uVar3 = *(uint *)(param_1 + 8);
    iVar2 = 1 << (*(uint *)(param_1 + 0x58) & 0xff);
    if (0xffffffe < uVar3) goto LAB_00016fce;
    iVar7 = *(int *)(param_1 + 0xc);
    pdVar4 = (double *)av_malloc(uVar3 * 8);
    iVar8 = (int)(uVar3 - 1) / 2;
    if (pdVar4 == (double *)0x0) goto LAB_00016fce;
    uVar16 = uVar17 & 0xfffffff | (uint)(dVar23 < 1.0) << 0x1f | (uint)(dVar23 == 1.0) << 0x1e;
    uVar17 = uVar16 | (uint)NAN(dVar23) << 0x1c;
    bVar1 = (byte)(uVar16 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) {
      dVar23 = 1.0;
    }
    if (0 < iVar6) {
      pdVar9 = pdVar4 + uVar3;
      iVar15 = 0;
      local_9c = 0;
      do {
        if (uVar3 != 0) {
          dVar20 = 0.0;
          iVar12 = -iVar8;
          dVar22 = (double)VectorSignedToFloat(iVar6,(byte)(uVar17 >> 0x16) & 3);
          dVar21 = (double)VectorSignedToFloat(local_9c,(byte)(uVar17 >> 0x16) & 3);
          pdVar11 = pdVar4;
          do {
            dVar19 = (double)VectorSignedToFloat(iVar12,(byte)(uVar17 >> 0x16) & 3);
            dVar19 = dVar19 - dVar21 / dVar22;
            dVar24 = dVar19 * 3.141592653589793 * dVar23;
            uVar17 = uVar17 & 0xfffffff;
            if (dVar24 == 0.0) {
              dVar18 = 1.0;
              if (param_8 == 1) goto LAB_00017020;
LAB_00016d54:
              if (param_8 == 2) {
                dVar25 = (double)VectorSignedToFloat(uVar3,(byte)(uVar17 >> 0x16) & 3);
                dVar19 = (double)VectorSignedToFloat(param_9,(byte)(uVar17 >> 0x16) & 3);
                dVar24 = (dVar24 + dVar24) / (dVar25 * dVar23 * 3.141592653589793);
                dVar24 = 1.0 - dVar24 * dVar24;
                uVar16 = uVar17 & 0xfffffff | (uint)(dVar24 < 0.0) << 0x1f |
                         (uint)(dVar24 == 0.0) << 0x1e;
                uVar17 = uVar16 | (uint)NAN(dVar24) << 0x1c;
                bVar1 = (byte)(uVar16 >> 0x18);
                if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
                  dVar24 = 0.0;
                }
                else {
                  dVar24 = SQRT(dVar24);
                }
                pdVar10 = (double *)&DAT_0001b570;
                dVar27 = 1.0;
                dVar26 = 1.0;
                dVar25 = 1.0;
                while( true ) {
                  dVar27 = dVar27 * dVar19 * dVar24 * dVar19 * dVar24 * 0.25 * dVar26;
                  uVar17 = uVar17 & 0xfffffff;
                  if (dVar27 + dVar25 == dVar25) break;
                  dVar26 = *pdVar10;
                  pdVar10 = pdVar10 + 1;
                  dVar25 = dVar27 + dVar25;
                }
                dVar18 = dVar18 * dVar25;
              }
              else {
                if (param_8 != 0) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,
                         "libswresample/resample.c",0x6a);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                dVar19 = dVar19 * dVar23;
                dVar24 = ABS(dVar19);
                uVar17 = uVar17 & 0xfffffff;
                if (dVar24 < 1.0) {
                  dVar18 = (1.0 - dVar24 * 3.0 * dVar24) + (dVar24 + dVar24) * dVar24 * dVar24 +
                           (dVar19 * dVar19 * dVar24 - dVar24 * dVar24) * -0.5;
                }
                else {
                  dVar18 = (((dVar24 * 8.0 - 4.0) - dVar24 * 5.0 * dVar24) +
                           dVar19 * dVar19 * dVar24) * -0.5;
                }
              }
            }
            else {
              dVar18 = sin(dVar24);
              dVar18 = dVar18 / dVar24;
              if (param_8 != 1) goto LAB_00016d54;
LAB_00017020:
              dVar19 = (double)VectorSignedToFloat(uVar3,(byte)(uVar17 >> 0x16) & 3);
              dVar25 = (dVar24 + dVar24) / (dVar19 * dVar23) + 3.141592653589793;
              dVar19 = cos(dVar25);
              dVar24 = cos(dVar25 + dVar25);
              dVar25 = cos(dVar25 * 3.0);
              dVar18 = (((0.3635819 - dVar19 * 0.4891775) + dVar24 * 0.1365995) - dVar25 * 0.0106411
                       ) * dVar18;
            }
            iVar12 = iVar12 + 1;
            *pdVar11 = dVar18;
            pdVar11 = pdVar11 + 1;
            dVar20 = dVar20 + dVar18;
          } while (uVar3 - iVar8 != iVar12);
          switch(*(undefined4 *)(param_1 + 0x50)) {
          case 6:
            dVar21 = (double)VectorSignedToFloat(iVar2,(byte)(uVar17 >> 0x16) & 3);
            pdVar11 = pdVar4;
            puVar14 = (undefined2 *)((int)__s + iVar15 * 2);
            do {
              dVar22 = *pdVar11;
              pdVar11 = pdVar11 + 1;
              iVar12 = lrintf((float)((dVar22 * dVar21) / dVar20));
              if (0x7ffe < iVar12) {
                iVar12 = 0x7fff;
              }
              if (iVar12 < -0x8000) {
                iVar12 = -0x8000;
              }
              *puVar14 = (short)iVar12;
              puVar14 = puVar14 + 1;
            } while (pdVar9 != pdVar11);
            break;
          case 7:
            dVar21 = (double)VectorSignedToFloat(iVar2,(byte)(uVar17 >> 0x16) & 3);
            pdVar11 = pdVar4;
            puVar13 = (uint *)((int)__s + iVar15 * 4);
            do {
              while( true ) {
                dVar22 = *pdVar11;
                pdVar11 = pdVar11 + 1;
                lVar29 = llrint((dVar22 * dVar21) / dVar20);
                iVar12 = (int)((ulonglong)lVar29 >> 0x20);
                if (iVar12 + (uint)(0x7fffffff < (uint)lVar29) == 0) break;
                *puVar13 = iVar12 >> 0x1f ^ 0x7fffffff;
                puVar13 = puVar13 + 1;
                if (pdVar9 == pdVar11) goto switchD_00016e18_default;
              }
              *puVar13 = (uint)lVar29;
              puVar13 = puVar13 + 1;
            } while (pdVar9 != pdVar11);
            break;
          case 8:
            dVar21 = (double)VectorSignedToFloat(iVar2,(byte)(uVar17 >> 0x16) & 3);
            pfVar5 = (float *)((int)__s + iVar15 * 4);
            pdVar11 = pdVar4;
            do {
              dVar22 = *pdVar11;
              pdVar11 = pdVar11 + 1;
              *pfVar5 = (float)((dVar22 * dVar21) / dVar20);
              pfVar5 = pfVar5 + 1;
            } while (pdVar9 != pdVar11);
            break;
          case 9:
            dVar21 = (double)VectorSignedToFloat(iVar2,(byte)(uVar17 >> 0x16) & 3);
            pdVar10 = (double *)((int)__s + iVar15 * 8);
            pdVar11 = pdVar4;
            do {
              dVar22 = *pdVar11;
              pdVar11 = pdVar11 + 1;
              *pdVar10 = (dVar22 * dVar21) / dVar20;
              pdVar10 = pdVar10 + 1;
            } while (pdVar9 != pdVar11);
          }
        }
switchD_00016e18_default:
        iVar15 = iVar15 + iVar7;
        local_9c = local_9c + 1;
      } while (iVar6 != local_9c);
    }
    av_free(pdVar4);
    iVar2 = *(int *)(param_1 + 0x54);
    memcpy((void *)((*(int *)(param_1 + 0xc) << (param_5 & 0xff)) * iVar2 + iVar2 +
                   (int)*(void **)(param_1 + 4)),*(void **)(param_1 + 4),
           iVar2 * (*(int *)(param_1 + 0xc) + -1));
    __n = *(size_t *)(param_1 + 0x54);
    memcpy((void *)(__n * (*(int *)(param_1 + 0xc) << (param_5 & 0xff)) + *(int *)(param_1 + 4)),
           (void *)(__n * (*(int *)(param_1 + 0xc) + -1) + *(int *)(param_1 + 4)),__n);
  }
  else {
    dVar20 = (double)VectorSignedToFloat(param_4,(byte)(uVar3 >> 0x16) & 3);
    dVar20 = ceil(dVar20 / dVar23);
    iVar2 = (int)(longlong)dVar20;
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    uVar16 = uVar3;
    if (((*(int *)(param_1 + 8) != iVar2) || (*(int *)(param_1 + 0x50) != param_7)) ||
       ((*(int *)(param_1 + 0x3c) != param_8 || (*(int *)(param_1 + 0x40) != param_9))))
    goto LAB_00016bc6;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar2 = av_reduce(param_1 + 0x28,param_1 + 0x14,param_2,param_2 >> 0x1f,
                    (longlong)param_3 * (longlong)iVar6,0x3fffffff,0);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
    uVar28 = FUN_00019994(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(int *)(param_1 + 0x20) = -iVar6 * ((*(int *)(param_1 + 8) + -1) / 2);
    *(undefined8 *)(param_1 + 0x18) = uVar28;
    FUN_00017a14(param_1);
    return param_1;
  }
LAB_00016fce:
  av_freep(param_1 + 4);
  av_free(param_1);
  return 0;
}
