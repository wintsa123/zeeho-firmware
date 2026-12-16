// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_calloc、SBORROW4、FUN_00033ba4、FUN_003e8544，使用字符串 "This implementation is limited to %d channels…"，并访问全局量 LAB_00033f42，根据条件分支处理。
// 名称：FUN_00033c98
// 地址：0x33c98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00033c98(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint in_fpscr;
  double dVar30;
  longlong lVar31;
  longlong lVar32;
  undefined8 uVar33;
  uint local_50;

  iVar23 = *(int *)(param_1 + 0x3c);
  if (0x20 < *(int *)(param_1 + 0x1a0)) {
    av_log(param_1,0x10,"This implementation is limited to %d channels.\n",0x20);
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 100) < 4) {
LAB_00033f42:
    uVar17 = 0xffffffea;
  }
  else {
    piVar14 = *(int **)(param_1 + 0x60);
    puVar10 = (uint *)((int)piVar14 + *(int *)(param_1 + 100));
    iVar1 = *piVar14;
    *(int *)(iVar23 + 0x228) = iVar1;
    if (iVar1 < 0) goto LAB_00033f42;
    puVar2 = (uint *)av_calloc(iVar1,0x60);
    *(uint **)(iVar23 + 0x14) = puVar2;
    if (puVar2 != (uint *)0x0) {
      iVar1 = *(int *)(iVar23 + 0x228);
      local_50 = 0;
      uVar27 = 0;
      uVar28 = 0x80000000;
      puVar15 = (uint *)(piVar14 + 1);
      puVar18 = puVar2;
      while ((int)local_50 < iVar1) {
        if ((int)puVar10 - (int)puVar15 < 0x18) goto LAB_00033f42;
        uVar4 = *puVar15;
        uVar5 = puVar15[1];
        *puVar18 = uVar4;
        puVar18[1] = uVar5;
        uVar3 = puVar15[2];
        uVar6 = puVar15[3];
        puVar18[2] = uVar3;
        puVar18[3] = uVar6;
        uVar29 = puVar15[4];
        puVar18[0x15] = uVar29;
        puVar18[0x14] = puVar15[5];
        if (((int)((uVar5 - uVar6) - (uint)(uVar4 < uVar3)) < 0 ==
             (SBORROW4(uVar5,uVar6) != SBORROW4(uVar5 - uVar6,(uint)(uVar4 < uVar3)))) ||
           ((int)((uVar5 - uVar28) - (uint)(uVar4 < uVar27)) < 0 !=
            (SBORROW4(uVar5,uVar28) != SBORROW4(uVar5 - uVar28,(uint)(uVar4 < uVar27)))))
        goto LAB_00033f42;
        iVar11 = (uVar6 - uVar5) - (uint)(uVar3 < uVar4);
        if (uVar29 == 0x454e4953) {
          if ((int)puVar10 - (int)(puVar15 + 6) < 0x14) goto LAB_00033f42;
          puVar16 = puVar15 + 0xb;
          uVar27 = puVar15[7];
          uVar6 = puVar15[10];
          iVar13 = *(int *)(param_1 + 0x19c) >> 0x10;
          iVar24 = *(int *)(param_1 + 0x19c) << 0x10;
          lVar31 = FUN_00033ba4(puVar15[6],(int)puVar15[6] >> 0x1f,iVar24,iVar13);
          lVar32 = FUN_00033ba4(uVar27,(int)uVar27 >> 0x1f,iVar24,iVar13);
          uVar28 = puVar15[8];
          uVar27 = puVar15[9];
          *(longlong *)(puVar18 + 6) = lVar31;
          uVar33 = FUN_003e8544((int)(lVar32 - lVar31),(int)((ulonglong)(lVar32 - lVar31) >> 0x20),
                                uVar3 - uVar4,iVar11);
          *(undefined8 *)(puVar18 + 8) = uVar33;
          if ((int)uVar6 < 0) {
            if (local_50 <= (uVar6 & 0x7fffffff)) goto LAB_00033f42;
            puVar15 = puVar2 + (uVar6 & 0x7fffffff) * 0x18;
            uVar6 = uVar4 - *puVar15;
            uVar29 = (uVar5 - puVar15[1]) - (uint)(uVar4 < *puVar15);
            if ((uVar6 & 1) == 0) {
              uVar7 = uVar6 >> 1 | uVar29 * -0x80000000;
              lVar31 = (ulonglong)uVar7 * (ulonglong)(uVar6 - 1);
              uVar8 = (uint)lVar31;
              iVar13 = (int)((ulonglong)lVar31 >> 0x20) +
                       (uVar6 - 1) * (uVar29 >> 1) + uVar7 * ((uVar29 - 1) + (uint)(uVar6 != 0));
            }
            else {
              uVar12 = (uVar29 - 1) + (uint)(uVar6 != 0);
              uVar7 = uVar6 - 1 >> 1 | uVar12 * -0x80000000;
              lVar31 = (ulonglong)uVar7 * (ulonglong)uVar6;
              uVar8 = (uint)lVar31;
              iVar13 = (int)((ulonglong)lVar31 >> 0x20) + uVar6 * (uVar12 >> 1) + uVar7 * uVar29;
            }
            uVar19 = puVar15[6];
            uVar21 = puVar15[7];
            uVar25 = puVar15[4];
            uVar26 = puVar15[5];
            uVar22 = puVar15[8];
            lVar31 = (ulonglong)uVar19 * (ulonglong)uVar6;
            uVar7 = (uint)lVar31;
            uVar20 = puVar15[9];
            uVar12 = uVar7 + uVar25;
            lVar32 = (ulonglong)uVar22 * (ulonglong)uVar8;
            uVar9 = (uint)lVar32;
            puVar18[4] = uVar12 + uVar9;
            puVar18[5] = (int)((ulonglong)lVar31 >> 0x20) + uVar19 * uVar29 + uVar6 * uVar21 +
                         uVar26 + CARRY4(uVar7,uVar25) +
                         (int)((ulonglong)lVar32 >> 0x20) + uVar22 * iVar13 + uVar8 * uVar20 +
                         (uint)CARRY4(uVar12,uVar9);
          }
          else {
            puVar18[4] = 0;
            puVar18[5] = uVar6 << 1;
          }
        }
        else {
          if ((uVar29 != 0x53494f4e) || ((int)puVar10 - (int)(puVar15 + 6) < 8)) goto LAB_00033f42;
          uVar28 = puVar15[6];
          puVar16 = puVar15 + 8;
          uVar27 = puVar15[7];
        }
        puVar18[10] = 0;
        puVar18[0xb] = uVar28;
        local_50 = local_50 + 1;
        uVar33 = FUN_003e8544(0,uVar27 - uVar28,uVar3 - uVar4,iVar11);
        *(undefined8 *)(puVar18 + 0xc) = uVar33;
        uVar27 = uVar4;
        uVar28 = uVar5;
        puVar15 = puVar16;
        puVar18 = puVar18 + 0x18;
      }
      if (puVar10 == puVar15) {
        iVar1 = av_malloc(0x10000);
        *(int *)(iVar23 + 0x10) = iVar1;
        if (iVar1 != 0) {
          iVar11 = 0;
          do {
            dVar30 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            dVar30 = sin(dVar30 * 6.283185307179586 * 6.103515625e-05);
            dVar30 = floor(dVar30 * 32767.0);
            *(int *)(iVar1 + iVar11 * 4) = (int)(longlong)dVar30;
            iVar11 = iVar11 + 1;
          } while (iVar11 != 0x4000);
          *(undefined4 *)(iVar23 + 0x18) = 0x48544944;
          iVar11 = 0;
          iVar1 = extraout_r1;
          while (iVar11 < *(int *)(iVar23 + 0x228)) {
            iVar13 = *(int *)(iVar23 + 0x220);
            iVar1 = iVar11 * 0x60;
            iVar11 = iVar11 + 1;
            iVar1 = *(int *)(iVar1 + *(int *)(iVar23 + 0x14) + 0x54);
            if (iVar1 == 0x53494f4e) {
              iVar13 = iVar13 + 1;
            }
            *(int *)(iVar23 + 0x220) = iVar13;
          }
          *(undefined4 *)(iVar23 + 0x224) = 0x80;
          *(undefined4 *)(iVar23 + 0x1c) = 0x4b4e4950;
          FUN_000fa8f8(iVar23,iVar1,0,0);
          *(undefined4 *)(param_1 + 0x1a4) = 1;
          return 0;
        }
        uVar17 = 0xfffffff4;
        goto LAB_00033ff0;
      }
      goto LAB_00033f42;
    }
    uVar17 = 0xfffffff4;
  }
  av_log(param_1,0x10,"Invalid intervals definitions.\n");
LAB_00033ff0:
  av_free(*(undefined4 *)(iVar23 + 0x14));
  av_free(*(undefined4 *)(iVar23 + 0x10));
  return uVar17;
}
