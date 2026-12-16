// 功能：内部函数：中止执行流程或报告断言失败；调用 VectorShiftRight、av_fast_padded_malloc、uncompress、av_malloc、av_freep，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000e0c7c，按多分支选择处理路径。
// 名称：FUN_000e0b78
// 地址：0xe0b78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000e0b78(int param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined1 *puVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  char *pcVar11;
  char *pcVar12;
  ushort uVar13;
  char *pcVar14;
  ushort *puVar15;
  int iVar16;
  byte *pbVar17;
  void *__s;
  int iVar18;
  char cVar19;
  short sVar20;
  undefined2 uVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  ushort *puVar25;
  float fVar26;
  char *pcVar27;
  int iVar28;
  ushort *puVar29;
  undefined1 *puVar30;
  uint *puVar31;
  ushort *puVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint *puVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  float *pfVar41;
  ushort *puVar42;
  undefined *puVar43;
  undefined *puVar44;
  uint uVar45;
  ushort uVar46;
  uint uVar47;
  float *pfVar48;
  float *pfVar49;
  byte *pbVar50;
  undefined1 *puVar51;
  int iVar52;
  uint *puVar53;
  uint uVar54;
  uint uVar55;
  size_t sVar56;
  uint uVar57;
  int iVar58;
  undefined2 *__s_00;
  int iVar59;
  int iVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  float *pfVar64;
  float *pfVar65;
  uint *puVar66;
  byte *pbVar67;
  bool bVar68;
  float __y;
  undefined8 uVar69;
  uint local_c8;
  int iStack_c4;
  uint local_bc;
  void *local_b8;
  float *local_b4;
  float *local_b0;
  float *local_a8;
  uint local_a4;
  ushort *local_98;
  uint local_94;
  ushort *local_5c;
  int local_58;
  uint *local_4c;
  uint local_34 [2];

  iVar34 = *(int *)(param_1 + 0x3c);
  iVar22 = *(int *)(iVar34 + 0x34);
  uVar47 = *(uint *)(iVar34 + 0x6c);
  uVar4 = (uint)*(byte *)(*(int *)(iVar34 + 0x24) + 4);
  uVar62 = *(uint *)(*(int *)(iVar34 + 0x5c) + param_3 * 8);
  uVar63 = *(uint *)(*(int *)(iVar34 + 0x5c) + param_3 * 8 + 4);
  piVar23 = *(int **)(iVar34 + 4);
  __y = 1.0 / *(float *)(iVar34 + 0x80);
  __n = uVar4 * ((*(int *)(param_1 + 0x78) + -1) - *(int *)(iVar34 + 0x30)) * 2;
  iVar8 = *(int *)(iVar34 + 0x78);
  uVar24 = (int)(uVar47 - 8) >> 0x1f;
  bVar68 = uVar63 <= uVar24;
  if (uVar24 == uVar63) {
    bVar68 = uVar62 <= uVar47 - 8;
  }
  iVar9 = *(int *)(iVar34 + 0x40);
  if (!bVar68) {
    return -0x41444e49;
  }
  puVar32 = (ushort *)(*(int *)(iVar34 + 0x68) + uVar62 + 8);
  uVar24 = *(uint *)(puVar32 + -4);
  if (uVar24 < *(uint *)(iVar34 + 0x3c)) {
    return -0x41444e49;
  }
  if (*(uint *)(iVar34 + 0x38) < uVar24) {
    return -0x41444e49;
  }
  uVar35 = *(uint *)(puVar32 + -2);
  if (uVar35 == 0 || uVar47 < uVar35) {
    return -0x41444e49;
  }
  uVar40 = *(uint *)(iVar34 + 0x58);
  uVar54 = (*(uint *)(iVar34 + 0x38) + 1) - uVar24;
  if (uVar40 <= uVar54) {
    uVar54 = uVar40;
  }
  *(uint *)(iVar34 + 0x48) = uVar54;
  uVar69 = VectorShiftRight(CONCAT44(uVar54,uVar54),0x20);
  lVar1 = (ulonglong)*(uint *)(iVar34 + 0x50) * (ulonglong)uVar54;
  uVar55 = (uint)lVar1;
  iStack_c4 = (int)((ulonglong)uVar69 >> 0x20);
  iVar58 = (int)((ulonglong)lVar1 >> 0x20) +
           *(uint *)(iVar34 + 0x50) * iStack_c4 + uVar54 * *(int *)(iVar34 + 0x54);
  if (*(int *)(iVar34 + 0xc) == 0) {
    if (iVar58 != 0 || uVar35 != uVar55) {
      return -0x41444e49;
    }
    uVar54 = ((int)uVar47 >> 0x1f) - (uint)(uVar47 < uVar35);
    bVar68 = uVar63 <= uVar54;
    if (uVar54 == uVar63) {
      bVar68 = uVar62 <= uVar47 - uVar35;
    }
    if (!bVar68) {
      return -0x41444e49;
    }
    goto LAB_000e0c7c;
  }
  if (iVar58 == 0 && uVar55 < uVar35) {
    return -0x41444e49;
  }
  bVar68 = uVar63 == 0;
  if (uVar63 == 0) {
    bVar68 = uVar62 <= uVar47 - uVar35;
  }
  if (!bVar68) {
    return -0x41444e49;
  }
  bVar68 = iVar58 == 0;
  if (iVar58 == 0) {
    bVar68 = uVar55 <= uVar35;
  }
  if (bVar68) goto LAB_000e0c7c;
  param_4 = param_4 * 0x18;
  iVar58 = iVar8 + param_4;
  av_fast_padded_malloc(iVar58,iVar58 + 4,uVar55);
  av_fast_padded_malloc(iVar58 + 8,iVar58 + 0xc,uVar55);
  if ((*(int *)(iVar8 + param_4) == 0) ||
     (puVar25 = *(ushort **)(iVar58 + 8), puVar25 == (ushort *)0x0)) {
    return -0xc;
  }
  switch(*(undefined4 *)(iVar34 + 0xc)) {
  case 1:
    puVar42 = puVar25;
    uVar47 = uVar55;
    if (0 < (int)uVar35) {
      do {
        while (iVar38 = (int)(char)*puVar32, iVar38 < 0) {
          uVar47 = uVar47 + iVar38;
          if (((int)uVar47 < 0) || (uVar35 = uVar35 - (1 - iVar38), (int)uVar35 < 0))
          goto switchD_000e0e78_default;
          puVar15 = (ushort *)((int)puVar42 - iVar38);
          puVar7 = (undefined1 *)((int)puVar32 + 1);
          puVar29 = puVar42;
          do {
            puVar42 = (ushort *)((int)puVar29 + 1);
            *(undefined1 *)puVar29 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar29 = puVar42;
          } while (puVar42 != puVar15);
          puVar32 = (ushort *)((undefined1 *)((int)puVar32 + 1) + -iVar38);
          if (uVar35 == 0) goto LAB_000e1140;
        }
        uVar47 = uVar47 - (iVar38 + 1);
        if (((int)uVar47 < 0) || (uVar62 = uVar35 - 2, uVar35 == 1)) goto switchD_000e0e78_default;
        puVar15 = (ushort *)(iVar38 + 1 + (int)puVar42);
        puVar29 = puVar42;
        do {
          puVar42 = (ushort *)((int)puVar29 + 1);
          *(undefined1 *)puVar29 = *(undefined1 *)((int)puVar32 + 1);
          puVar29 = puVar42;
        } while (puVar42 != puVar15);
        puVar32 = puVar32 + 1;
        uVar35 = uVar62;
      } while (uVar62 != 0);
    }
LAB_000e1140:
    if (puVar42 == (ushort *)((int)puVar25 + uVar55)) {
      pcVar11 = *(char **)(iVar58 + 8);
      if (pcVar11 + 1 < pcVar11 + uVar55) {
        cVar19 = *pcVar11;
        pcVar12 = pcVar11 + 1;
        do {
          cVar19 = *pcVar12 + cVar19 + -0x80;
          pcVar14 = pcVar12 + 1;
          *pcVar12 = cVar19;
          pcVar12 = pcVar14;
        } while (pcVar11 + uVar55 != pcVar14);
        pcVar11 = *(char **)(iVar58 + 8);
      }
      puVar32 = *(ushort **)(iVar8 + param_4);
      puVar25 = (ushort *)((int)puVar32 + uVar55);
      if (puVar25 <= puVar32) goto LAB_000e1104;
      *(char *)puVar32 = *pcVar11;
      if ((ushort *)((int)puVar32 + 1) < puVar25) {
        iVar58 = -2 - (int)puVar32;
        puVar42 = (ushort *)(((uint)(~(uint)puVar32 + (int)puVar25) & 0xfffffffe) + (int)puVar32);
        pcVar12 = pcVar11 + 1;
        pcVar14 = pcVar11 + (int)(uVar55 + 1) / 2;
        do {
          *(char *)((int)puVar32 + 1) = *pcVar14;
          if (puVar42 == puVar32) break;
          pcVar27 = pcVar12 + 1;
          puVar32 = puVar32 + 1;
          *(char *)puVar32 = *pcVar12;
          pcVar12 = pcVar27;
          pcVar14 = pcVar14 + 1;
        } while (pcVar27 != pcVar11 + ((uint)((int)puVar25 + iVar58) >> 1) + 2);
      }
      goto LAB_000e10fe;
    }
    break;
  case 2:
  case 3:
    local_34[0] = uVar55;
    iVar38 = uncompress(puVar25,local_34,puVar32,uVar35);
    if ((iVar38 == 0) && (uVar55 == local_34[0])) {
      pcVar11 = *(char **)(iVar58 + 8);
      if (pcVar11 + 1 < pcVar11 + uVar55) {
        cVar19 = *pcVar11;
        pcVar12 = pcVar11 + 1;
        do {
          cVar19 = *pcVar12 + cVar19 + -0x80;
          pcVar14 = pcVar12 + 1;
          *pcVar12 = cVar19;
          pcVar12 = pcVar14;
        } while (pcVar11 + uVar55 != pcVar14);
        pcVar11 = *(char **)(iVar58 + 8);
      }
      puVar32 = *(ushort **)(iVar8 + param_4);
      puVar25 = (ushort *)((int)puVar32 + uVar55);
      if (puVar32 < puVar25) {
        *(char *)puVar32 = *pcVar11;
        if ((ushort *)((int)puVar32 + 1) < puVar25) {
          iVar58 = -2 - (int)puVar32;
          puVar42 = (ushort *)(((uint)((int)puVar25 + ~(uint)puVar32) & 0xfffffffe) + (int)puVar32);
          pcVar12 = pcVar11 + (int)(uVar55 + 1) / 2;
          pcVar14 = pcVar11 + 1;
          do {
            *(char *)((int)puVar32 + 1) = *pcVar12;
            if (puVar42 == puVar32) break;
            pcVar27 = pcVar14 + 1;
            puVar32 = puVar32 + 1;
            *(char *)puVar32 = *pcVar14;
            pcVar12 = pcVar12 + 1;
            pcVar14 = pcVar27;
          } while (pcVar27 != pcVar11 + ((uint)((int)puVar25 + iVar58) >> 1) + 2);
        }
        goto LAB_000e10fe;
      }
      goto LAB_000e1104;
    }
    break;
  case 4:
    __s = *(void **)(iVar58 + 0x10);
    if (__s == (void *)0x0) {
      __s = (void *)av_malloc(0x2000);
      *(void **)(iVar58 + 0x10) = __s;
      if (*(int *)(iVar58 + 0x14) == 0) goto LAB_000e1552;
      if (__s != (void *)0x0) goto LAB_000e1274;
LAB_000e1568:
      iVar38 = -0xc;
      av_freep(iVar58 + 0x10);
      av_freep(iVar58 + 0x14);
      goto LAB_000e14aa;
    }
    if (*(int *)(iVar58 + 0x14) == 0) {
LAB_000e1552:
      iVar38 = av_malloc(0x20000);
      __s = *(void **)(iVar58 + 0x10);
      *(int *)(iVar58 + 0x14) = iVar38;
      if ((__s == (void *)0x0) || (iVar38 == 0)) goto LAB_000e1568;
    }
LAB_000e1274:
    if ((int)uVar35 < 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar36 = (uint *)((int)puVar32 + uVar35);
    if (uVar35 == 1) {
      uVar47 = 0;
      sVar56 = 0x2000;
      local_b8 = (void *)0x0;
      uVar35 = 1;
LAB_000e1532:
      uVar62 = ((int)local_b8 - uVar47) + 1;
      if (uVar35 <= uVar62) {
        uVar62 = uVar35;
      }
      puVar42 = (ushort *)((int)puVar32 + uVar62);
      uVar35 = (int)puVar36 - (int)puVar42;
      memcpy((void *)(*(int *)(iVar58 + 0x10) + uVar47),puVar32,uVar62);
      local_c8 = (uint)local_b8;
    }
    else {
      uVar35 = uVar35 - 2;
      uVar47 = (uint)*puVar32;
      if ((int)uVar35 < 2) {
        sVar56 = 0x2000;
        local_b8 = (void *)0x0;
        puVar32 = puVar32 + 1;
      }
      else {
        local_b8 = (void *)(uint)puVar32[1];
        if (0x1fff < local_b8) break;
        uVar35 = (int)puVar36 - (int)(puVar32 + 2);
        sVar56 = 0x2000 - (int)local_b8;
        puVar32 = puVar32 + 2;
      }
      uVar62 = uVar47;
      if (0x1fff < uVar47) {
        uVar62 = 0x2000;
      }
      memset(__s,0,uVar62);
      puVar42 = puVar32;
      local_c8 = (uint)local_b8;
      if (uVar47 <= local_b8) goto LAB_000e1532;
    }
    iVar59 = 0;
    memset((void *)(*(int *)(iVar58 + 0x10) + local_c8),0,sVar56);
    iVar16 = *(int *)(iVar58 + 0x10);
    iVar38 = *(int *)(iVar58 + 0x14);
    uVar47 = 0;
    do {
      if ((uVar47 == 0) ||
         (((int)(uint)*(byte *)(iVar16 + ((int)uVar47 >> 3)) >> (uVar47 & 7)) << 0x1f < 0)) {
        *(short *)(iVar38 + iVar59 * 2) = (short)uVar47;
        iVar59 = iVar59 + 1;
      }
      uVar47 = uVar47 + 1;
    } while (uVar47 != 0x10000);
    uVar55 = uVar55 >> 1;
    memset((void *)(iVar38 + iVar59 * 2),0,(0x10000 - iVar59) * 2);
    if ((int)uVar35 < 4) {
      iVar38 = 0;
LAB_000e1a20:
      if (uVar35 < 5) {
        puVar66 = (uint *)(uVar35 + (int)puVar42);
      }
      else {
        puVar66 = (uint *)(puVar42 + 2);
      }
      local_a4 = 0;
      local_bc = 0;
      if (3 < (int)puVar36 - (int)puVar66) {
        uVar47 = 0;
LAB_000e137a:
        local_94 = *puVar66;
        puVar66 = puVar66 + 1;
        goto LAB_000e1380;
      }
      uVar47 = 0;
      local_94 = 0;
    }
    else {
      iVar38 = *(int *)puVar42;
      uVar35 = (int)puVar36 - (int)(puVar42 + 2);
      if ((int)uVar35 < 4) {
        puVar42 = puVar42 + 2;
        goto LAB_000e1a20;
      }
      puVar32 = puVar42 + 4;
      uVar47 = *(uint *)(puVar42 + 2);
      uVar62 = (int)puVar36 - (int)puVar32;
      if ((int)uVar62 < 4) {
        local_bc = (uint)(0x10000 < uVar47);
        local_a4 = 0;
      }
      else {
        local_a4 = *(uint *)(puVar42 + 4);
        puVar32 = puVar42 + 6;
        uVar62 = (int)puVar36 - (int)puVar32;
        local_bc = local_a4 >> 0x1f;
        if (0x10000 < uVar47) {
          local_bc = 1;
        }
      }
      if (uVar62 < 5) {
        puVar66 = (uint *)((int)puVar32 + uVar62);
      }
      else {
        puVar66 = (uint *)(puVar32 + 2);
      }
      if (3 < (int)puVar36 - (int)puVar66) goto LAB_000e137a;
      local_94 = 0;
LAB_000e1380:
      if (local_bc != 0) break;
    }
    if ((int)local_a4 < 0x10001 && -1 < iVar38) {
      if ((uint)((int)puVar36 - (int)puVar66) < 5) {
        puVar66 = (uint *)((int)puVar66 + ((int)puVar36 - (int)puVar66));
      }
      else {
        puVar66 = puVar66 + 1;
      }
      iVar16 = av_mallocz(&DAT_00080008);
      iVar28 = av_mallocz(0x30000);
      if (iVar16 != 0 && iVar28 != 0) {
        uVar62 = (int)puVar36 - (int)puVar66;
        if ((uVar62 < 0x10000000) && (uVar62 * -8 != -0x7ffffff8)) {
          uVar63 = uVar62 * 8 + 8;
          if ((int)local_a4 < (int)uVar47) {
            FUN_000e0148(iVar16);
            if (local_94 <= uVar62 * 8) goto LAB_000e1a54;
          }
          else {
            uVar35 = 0;
            uVar54 = uVar47;
            do {
              uVar40 = uVar35 & 7;
              uVar37 = uVar35 + 6;
              puVar6 = (uint *)(iVar16 + uVar54 * 8);
              uVar33 = *(uint *)((int)puVar66 + (uVar35 >> 3));
              uVar35 = uVar37;
              if (uVar63 <= uVar37) {
                uVar35 = uVar63;
              }
              uVar40 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                         (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar40) >> 0x1a;
              *puVar6 = uVar40;
              puVar6[1] = 0;
              if (uVar40 == 0x3f) {
                uVar40 = uVar35 & 7;
                uVar37 = uVar35 + 8;
                uVar33 = *(uint *)((int)puVar66 + (uVar35 >> 3));
                uVar35 = uVar37;
                if (uVar63 <= uVar37) {
                  uVar35 = uVar63;
                }
                uVar40 = ((uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
                           (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) << uVar40) >> 0x18;
                iVar38 = uVar40 + 6;
                if ((int)(local_a4 + 1) < (int)(iVar38 + uVar54)) goto LAB_000e158c;
                uVar54 = uVar54 + 6 + uVar40;
                memset(puVar6,0,iVar38 * 8);
              }
              else if (uVar40 < 0x3b) {
                uVar54 = uVar54 + 1;
              }
              else {
                if ((int)(local_a4 + 1) < (int)((uVar40 - 0x39) + uVar54)) goto LAB_000e158c;
                uVar54 = (uVar54 - 0x39) + uVar40;
                memset(puVar6,0,(uVar40 - 0x39) * 8);
              }
            } while ((int)uVar54 <= (int)local_a4);
            uVar63 = (int)(uVar35 + 7) >> 3;
            if (uVar62 < uVar63) {
              uVar63 = uVar62;
            }
            puVar66 = (uint *)((int)puVar66 + uVar63);
            FUN_000e0148(iVar16);
            uVar62 = (int)puVar36 - (int)puVar66;
            if (local_94 <= uVar62 * 8) {
              puVar6 = (uint *)(iVar16 + uVar47 * 8);
              do {
                uVar54 = *puVar6 & 0x3f;
                uVar35 = puVar6[1] >> 6;
                uVar63 = *puVar6 >> 6 | puVar6[1] << 0x1a;
                if (uVar35 >> uVar54 != 0 ||
                    ((uVar63 >> uVar54 != 0 || uVar35 << (0x20 - uVar54 & 0xff) != 0) ||
                    uVar35 >> (uVar54 - 0x20 & 0xff) != 0)) goto LAB_000e158c;
                if (uVar54 < 0xf) {
                  if (uVar54 != 0) {
                    iVar38 = (uVar63 << (0xe - uVar54 & 0xff)) * 0xc + iVar28;
                    iVar18 = iVar38 + 0xc;
                    do {
                      if ((*(int *)(iVar18 + -0xc) != 0) || (*(int *)(iVar18 + -4) != 0))
                      goto LAB_000e158c;
                      *(uint *)(iVar18 + -0xc) = uVar54;
                      *(uint *)(iVar18 + -8) = uVar47;
                      iVar18 = iVar18 + 0xc;
                    } while ((0xc << (0xe - uVar54 & 0xff)) + 0xc + iVar38 != iVar18);
                  }
                }
                else {
                  iVar38 = (uVar63 >> (uVar54 - 0xe & 0xff) |
                            uVar35 << (0x20 - (uVar54 - 0xe) & 0xff) |
                           uVar35 >> (uVar54 - 0x2e & 0xff)) * 0xc;
                  iVar18 = iVar28 + iVar38;
                  if (*(int *)(iVar28 + iVar38) != 0) goto LAB_000e158c;
                  iVar38 = *(int *)(iVar18 + 4) + 1;
                  *(int *)(iVar18 + 4) = iVar38;
                  iVar38 = av_realloc(*(undefined4 *)(iVar18 + 8),iVar38 * 4);
                  *(int *)(iVar18 + 8) = iVar38;
                  if (iVar38 == 0) goto LAB_000e2016;
                  *(uint *)(iVar38 + (*(int *)(iVar18 + 4) + 0x3fffffff) * 4) = uVar47;
                }
                uVar47 = uVar47 + 1;
                puVar6 = puVar6 + 2;
              } while ((int)uVar47 <= (int)local_a4);
LAB_000e1a54:
              iVar38 = local_94 + 0xe;
              if (-1 < (int)(local_94 + 7)) {
                iVar38 = local_94 + 7;
              }
              puVar6 = (uint *)((int)puVar66 + (iVar38 >> 3));
              puVar42 = puVar25 + uVar55;
              puVar32 = puVar25;
              if (puVar66 < puVar6) {
                uVar35 = 0;
                uVar47 = 0;
                uVar63 = 0;
                do {
                  uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                  uVar35 = uVar35 << 8;
                  if (0 < (int)uVar62) {
                    uVar35 = uVar35 | (byte)*puVar66;
                    puVar66 = (uint *)((int)puVar66 + 1);
                  }
                  uVar54 = uVar63 + 8;
                  if (0xd < (int)uVar54) {
                    uVar63 = uVar63 - 6;
LAB_000e1ac4:
                    while( true ) {
                      iVar38 = ((uVar35 >> (uVar63 & 0xff) | uVar47 << (0x20 - uVar63 & 0xff) |
                                uVar47 >> (uVar63 - 0x20 & 0xff)) & 0x3fff) * 0xc;
                      uVar62 = iVar28 + iVar38;
                      iVar38 = *(int *)(iVar28 + iVar38);
                      uVar40 = *(uint *)(uVar62 + 4);
                      if (iVar38 != 0) break;
                      if (*(int *)(uVar62 + 8) == 0) goto LAB_000e158c;
                      if (0 < (int)uVar40) {
                        puVar53 = (uint *)(*(int *)(uVar62 + 8) + -4);
                        uVar63 = 0;
                        do {
                          puVar53 = puVar53 + 1;
                          uVar45 = *puVar53;
                          puVar31 = (uint *)(iVar16 + uVar45 * 8);
                          uVar57 = *puVar31;
                          uVar61 = puVar31[1];
                          uVar37 = uVar57 & 0x3f;
                          uVar33 = uVar54;
                          if ((int)uVar37 <= (int)uVar54) goto LAB_000e1c82;
                          iVar38 = (int)puVar36 - (int)puVar66;
                          if (puVar36 != puVar66) {
                            uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                            uVar33 = uVar54 + 8;
                            uVar35 = uVar35 << 8;
                            if (iVar38 < 1) {
                              if ((int)uVar33 < (int)uVar37) {
LAB_000e1b5a:
                                uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                                uVar33 = uVar54 + 0x10;
                                uVar35 = uVar35 << 8;
                                if (iVar38 < 1) {
                                  if ((int)uVar33 < (int)uVar37) goto LAB_000e1b8e;
                                }
                                else {
                                  puVar31 = (uint *)((int)puVar66 + 1);
                                  uVar62 = (uint)(byte)*puVar66;
                                  uVar35 = uVar35 | uVar62;
                                  puVar66 = puVar31;
                                  if ((int)uVar33 < (int)uVar37) {
                                    if (puVar36 == puVar31) goto LAB_000e1cf2;
LAB_000e1b8e:
                                    uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                                    uVar33 = uVar54 + 0x18;
                                    uVar35 = uVar35 << 8;
                                    if ((int)puVar36 - (int)puVar66 < 1) {
                                      if ((int)uVar33 < (int)uVar37) goto LAB_000e1bc2;
                                    }
                                    else {
                                      puVar31 = (uint *)((int)puVar66 + 1);
                                      uVar62 = (uint)(byte)*puVar66;
                                      uVar35 = uVar35 | uVar62;
                                      puVar66 = puVar31;
                                      if ((int)uVar33 < (int)uVar37) {
                                        if (puVar36 == puVar31) goto LAB_000e1d80;
LAB_000e1bc2:
                                        uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                                        uVar33 = uVar54 + 0x20;
                                        uVar35 = uVar35 << 8;
                                        if ((int)puVar36 - (int)puVar66 < 1) {
                                          if ((int)uVar33 < (int)uVar37) goto LAB_000e1bf4;
                                        }
                                        else {
                                          puVar31 = (uint *)((int)puVar66 + 1);
                                          uVar62 = (uint)(byte)*puVar66;
                                          uVar35 = uVar35 | uVar62;
                                          puVar66 = puVar31;
                                          if ((int)uVar33 < (int)uVar37) {
                                            if (puVar36 == puVar31) goto LAB_000e1cf2;
LAB_000e1bf4:
                                            uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                                            uVar33 = uVar54 + 0x28;
                                            uVar35 = uVar35 << 8;
                                            if ((int)puVar36 - (int)puVar66 < 1) {
                                              if ((int)uVar33 < (int)uVar37) goto LAB_000e1c28;
                                            }
                                            else {
                                              puVar31 = (uint *)((int)puVar66 + 1);
                                              uVar62 = (uint)(byte)*puVar66;
                                              uVar35 = uVar35 | uVar62;
                                              puVar66 = puVar31;
                                              if ((int)uVar33 < (int)uVar37) {
                                                if (puVar36 == puVar31) goto LAB_000e1d80;
LAB_000e1c28:
                                                uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                                                uVar33 = uVar54 + 0x30;
                                                uVar35 = uVar35 << 8;
                                                if ((int)puVar36 - (int)puVar66 < 1) {
                                                  if ((int)uVar33 < (int)uVar37) goto LAB_000e1c62;
                                                }
                                                else {
                                                  puVar31 = (uint *)((int)puVar66 + 1);
                                                  uVar62 = (uint)(byte)*puVar66;
                                                  uVar35 = uVar35 | uVar62;
                                                  puVar66 = puVar31;
                                                  if ((int)uVar33 < (int)uVar37) {
                                                    if (puVar36 == puVar31) {
                                                      uVar33 = 0x3e;
                                                      puVar66 = puVar36;
                                                      goto LAB_000e1cf2;
                                                    }
LAB_000e1c62:
                                                    iVar38 = (int)puVar36 - (int)puVar66;
                                                    uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                                                    uVar35 = uVar35 << 8;
                                                    puVar31 = puVar66;
                                                    if (0 < iVar38) {
                                                      puVar31 = (uint *)((int)puVar66 + 1);
                                                      uVar62 = (uint)(byte)*puVar66;
                                                    }
                                                    uVar33 = 0x46;
                                                    puVar66 = puVar31;
                                                    if (0 < iVar38) {
                                                      uVar35 = uVar35 | uVar62;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              puVar31 = (uint *)((int)puVar66 + 1);
                              uVar62 = (uint)(byte)*puVar66;
                              uVar35 = uVar35 | uVar62;
                              puVar66 = puVar31;
                              if ((int)uVar33 < (int)uVar37) {
                                iVar38 = (int)puVar36 - (int)puVar31;
                                if (puVar36 != puVar31) goto LAB_000e1b5a;
LAB_000e1d80:
                                puVar66 = puVar36;
                                goto LAB_000e1cf2;
                              }
                            }
LAB_000e1c82:
                            uVar54 = uVar33 - uVar37;
                            uVar62 = (1 << uVar37) - 1U &
                                     (uVar35 >> (uVar54 & 0xff) | uVar47 << (0x20 - uVar54 & 0xff) |
                                     uVar47 >> (uVar54 - 0x20 & 0xff));
                            if (uVar61 >> 6 ==
                                (((0 << uVar37 | 1 << (uVar37 - 0x20 & 0xff) |
                                  1U >> (0x20 - uVar37 & 0xff)) - 1) + (uint)(1 << uVar37 != 0) &
                                uVar47 >> (uVar54 & 0xff)) &&
                                (uVar57 >> 6 | uVar61 << 0x1a) == uVar62) goto LAB_000e1d84;
                          }
LAB_000e1cf2:
                          uVar63 = uVar63 + 1;
                          uVar54 = uVar33;
                          if (uVar40 == uVar63) goto LAB_000e158c;
                        } while( true );
                      }
                      if (uVar40 == 0) goto LAB_000e158c;
                    }
                    uVar54 = uVar54 - iVar38;
                    if (uVar40 == local_a4) {
                      if ((int)uVar54 < 8) {
                        uVar47 = uVar47 << 8 | uVar35 >> 0x18;
                        uVar35 = uVar35 << 8;
                        if (0 < (int)puVar36 - (int)puVar66) {
                          uVar35 = uVar35 | (byte)*puVar66;
                          puVar66 = (uint *)((int)puVar66 + 1);
                        }
                      }
                      else {
                        uVar54 = uVar54 - 8;
                      }
                      uVar62 = (uVar35 >> (uVar54 & 0xff) | uVar47 << (0x20 - uVar54 & 0xff) |
                               uVar47 >> (uVar54 - 0x20 & 0xff)) & 0xff;
                      if (puVar32 + uVar62 <= puVar42) {
                        uVar3 = puVar32[-1];
                        if (uVar62 != 0) {
                          puVar15 = puVar32 + (uVar62 - 1 & 0xff) + 1;
                          puVar29 = puVar32;
                          do {
                            puVar32 = puVar29 + 1;
                            *puVar29 = uVar3 & 0xff;
                            puVar29 = puVar32;
                          } while (puVar32 != puVar15);
                        }
                        goto LAB_000e1b12;
                      }
                      goto LAB_000e158c;
                    }
                    if (puVar42 <= puVar32) goto LAB_000e158c;
                    *puVar32 = (ushort)uVar40;
                    puVar32 = puVar32 + 1;
                    goto LAB_000e1b12;
                  }
LAB_000e1e4c:
                  if (puVar6 <= puVar66) goto LAB_000e1ee4;
                  uVar62 = (int)puVar36 - (int)puVar66;
                  uVar63 = uVar54;
                } while( true );
              }
              goto LAB_000e2032;
            }
          }
        }
        goto LAB_000e158c;
      }
      if (iVar28 == 0) {
        iVar38 = -0xc;
        av_free(iVar16);
        av_free(0);
        goto LAB_000e14aa;
      }
LAB_000e2016:
      iVar38 = -0xc;
      goto LAB_000e1594;
    }
    break;
  case 5:
    local_34[0] = uVar55;
    iVar58 = uncompress(puVar25,local_34,puVar32,uVar35);
    if ((iVar58 == 0) && (uVar55 == local_34[0])) {
      iVar58 = *(int *)(iVar34 + 0x48);
      puVar32 = *(ushort **)(iVar8 + param_4);
      if (0 < iVar58) {
        iVar16 = *(int *)(iVar34 + 0x74);
        iVar38 = 0;
        do {
          if (0 < iVar16) {
            iVar59 = 0;
            puVar42 = puVar25;
            iVar58 = iVar59;
            do {
              iVar28 = *(int *)(*(int *)(iVar34 + 0x70) + iVar59 + 8);
              if (iVar28 == 1) {
                iVar28 = *(int *)(iVar34 + 0x40);
                puVar25 = (ushort *)((undefined1 *)((int)puVar42 + iVar28) + iVar28);
                if (iVar28 != 0) {
                  uVar3 = 0;
                  puVar7 = (undefined1 *)((int)puVar42 + -1);
                  puVar29 = puVar32;
                  puVar51 = (undefined1 *)((int)puVar42 + iVar28);
                  do {
                    puVar30 = puVar7 + (2 - (int)puVar42);
                    uVar3 = uVar3 + CONCAT11(puVar7[1],*puVar51);
                    puVar32 = puVar29 + 1;
                    *puVar29 = uVar3;
                    puVar7 = puVar7 + 1;
                    puVar29 = puVar32;
                    puVar51 = puVar51 + 1;
                  } while (puVar30 < *(undefined1 **)(iVar34 + 0x40));
                  iVar16 = *(int *)(iVar34 + 0x74);
                }
              }
              else {
                if (iVar28 != 2) goto switchD_000e0e78_default;
                iVar28 = *(int *)(iVar34 + 0x40);
                pbVar67 = (byte *)((int)puVar42 + iVar28) + iVar28;
                puVar25 = (ushort *)(pbVar67 + iVar28);
                if (iVar28 != 0) {
                  iVar16 = 0;
                  pbVar5 = (byte *)((int)puVar42 + -1);
                  puVar29 = puVar32;
                  pbVar50 = (byte *)((int)puVar42 + iVar28);
                  do {
                    pbVar17 = pbVar5 + (2 - (int)puVar42);
                    iVar16 = iVar16 + ((uint)*pbVar67 << 8 | (uint)*pbVar50 << 0x10 |
                                      (uint)pbVar5[1] << 0x18);
                    puVar32 = puVar29 + 2;
                    *(int *)puVar29 = iVar16;
                    pbVar5 = pbVar5 + 1;
                    puVar29 = puVar32;
                    pbVar50 = pbVar50 + 1;
                    pbVar67 = pbVar67 + 1;
                  } while (pbVar17 < *(byte **)(iVar34 + 0x40));
                  iVar16 = *(int *)(iVar34 + 0x74);
                }
              }
              iVar58 = iVar58 + 1;
              iVar59 = iVar59 + 0xc;
              puVar42 = puVar25;
            } while (iVar58 < iVar16);
            iVar58 = *(int *)(iVar34 + 0x48);
          }
          iVar38 = iVar38 + 1;
        } while (iVar38 < iVar58);
        goto LAB_000e10fe;
      }
      goto LAB_000e1104;
    }
  }
switchD_000e0e78_default:
  iVar38 = -0x41444e49;
LAB_000e14aa:
  av_log(param_1,0x10,"decode_block() failed.\n");
  return iVar38;
LAB_000e1d84:
  if (uVar45 == local_a4) {
    if ((int)uVar54 < 8) {
      uVar47 = uVar47 << 8 | uVar35 >> 0x18;
      if ((int)puVar36 - (int)puVar66 < 1) {
        uVar62 = 0;
      }
      else {
        uVar62 = (uint)(byte)*puVar66;
        puVar66 = (uint *)((int)puVar66 + 1);
      }
      uVar35 = uVar35 << 8 | uVar62;
    }
    else {
      uVar54 = uVar54 - 8;
    }
    uVar62 = (uVar35 >> (uVar54 & 0xff) | uVar47 << (0x20 - uVar54 & 0xff) |
             uVar47 >> (uVar54 - 0x20 & 0xff)) & 0xff;
    if (puVar42 < puVar32 + uVar62) goto LAB_000e158c;
    uVar3 = puVar32[-1];
    if (uVar62 != 0) {
      puVar15 = puVar32 + (uVar62 - 1 & 0xff) + 1;
      puVar29 = puVar32;
      do {
        puVar32 = puVar29 + 1;
        *puVar29 = uVar3 & 0xff;
        puVar29 = puVar32;
      } while (puVar32 != puVar15);
    }
  }
  else {
    if (puVar42 <= puVar32) goto LAB_000e158c;
    *puVar32 = (ushort)uVar45;
    puVar32 = puVar32 + 1;
  }
  if (uVar40 == uVar63) goto LAB_000e158c;
LAB_000e1b12:
  if ((int)uVar54 < 0xe) goto LAB_000e1e4c;
  uVar63 = uVar54 - 0xe;
  goto LAB_000e1ac4;
LAB_000e1ee4:
  uVar62 = -local_94 & 7;
  uVar63 = uVar35 >> uVar62 | uVar47 << (0x20 - uVar62 & 0xff) | uVar47 >> (uVar62 - 0x20 & 0xff);
  uVar47 = uVar47 >> uVar62;
  uVar62 = uVar54 - uVar62;
  while (0 < (int)uVar62) {
    iVar18 = (uVar63 << (0xe - uVar62 & 0xff) & 0x3fff) * 0xc;
    iVar38 = *(int *)(iVar28 + iVar18);
    uVar35 = *(uint *)(iVar28 + iVar18 + 4);
    if (iVar38 == 0) goto LAB_000e158c;
    uVar54 = uVar62 - iVar38;
    if (uVar35 == local_a4) {
      if ((int)uVar54 < 8) {
        uVar47 = uVar47 << 8 | uVar63 >> 0x18;
        uVar54 = uVar54 + 8;
        if ((int)puVar36 - (int)puVar66 < 1) {
          uVar62 = 0;
        }
        else {
          uVar62 = (uint)(byte)*puVar66;
          puVar66 = (uint *)((int)puVar66 + 1);
        }
        uVar63 = uVar63 << 8 | uVar62;
      }
      uVar62 = uVar54 - 8;
      uVar35 = (uVar63 >> (uVar62 & 0xff) | uVar47 << (0x20 - uVar62 & 0xff) |
               uVar47 >> (uVar54 - 0x28 & 0xff)) & 0xff;
      if (puVar42 < puVar32 + uVar35) goto LAB_000e158c;
      uVar3 = puVar32[-1];
      if (uVar35 != 0) {
        puVar15 = puVar32 + (uVar35 - 1 & 0xff) + 1;
        puVar29 = puVar32;
        do {
          puVar32 = puVar29 + 1;
          *puVar29 = uVar3 & 0xff;
          puVar29 = puVar32;
        } while (puVar32 != puVar15);
      }
    }
    else {
      if (puVar42 <= puVar32) goto LAB_000e158c;
      *puVar32 = (ushort)uVar35;
      uVar62 = uVar54;
      puVar32 = puVar32 + 1;
    }
  }
LAB_000e2032:
  if (uVar55 == (int)puVar32 - (int)puVar25 >> 1) {
    iVar38 = 0;
  }
  else {
LAB_000e158c:
    iVar38 = -0x41444e49;
  }
LAB_000e1594:
  puVar43 = (undefined *)(iVar28 + 8);
  do {
    puVar44 = puVar43 + 0xc;
    av_freep(puVar43);
    puVar43 = puVar44;
  } while (&DAT_00030008 + iVar28 != puVar44);
  av_free(iVar16);
  av_free(iVar28);
  if (iVar38 != 0) goto LAB_000e14aa;
  iVar38 = *(int *)(iVar34 + 0x74);
  if (iVar38 < 1) {
    local_a4 = *(uint *)(iVar34 + 0x48);
  }
  else {
    uVar63 = *(uint *)(iVar34 + 0x40);
    local_a4 = *(uint *)(iVar34 + 0x48);
    local_58 = *(int *)(iVar34 + 0x70);
    uVar47 = iVar59 - 1U & 0xffff;
    iVar16 = iVar38 * 0xc + local_58;
    uVar62 = uVar63;
    if ((int)local_a4 <= (int)uVar63) {
      uVar62 = local_a4;
    }
    local_5c = puVar25;
    do {
      iVar59 = *(int *)(local_58 + 8);
      if (0 < iVar59) {
        iVar28 = uVar63 * iVar59;
        local_98 = local_5c;
        do {
          if (0 < (int)uVar62) {
            iVar18 = 1;
            do {
              iVar18 = iVar18 * 2;
            } while (iVar18 <= (int)uVar62);
            uVar35 = iVar18 >> 1;
            uVar54 = iVar18 >> 2;
            if (uVar54 != 0) {
              while( true ) {
                iVar52 = uVar54 * iVar59;
                iVar39 = uVar54 * iVar28;
                iVar18 = uVar35 * iVar59;
                puVar32 = local_98;
                if (local_98 <= local_98 + iVar28 * (local_a4 - uVar35)) {
                  puVar29 = local_98 + iVar59 * (uVar63 - uVar35);
                  puVar42 = local_98;
                  do {
                    while (puVar32 <= puVar29) {
                      if (uVar47 < 0x4000) {
                        uVar13 = puVar32[iVar39 + iVar52];
                        uVar33 = (uint)uVar13;
                        uVar3 = puVar32[iVar39];
                        uVar40 = (int)(short)puVar32[iVar52] + (uVar33 & 1) +
                                 ((int)(uVar33 << 0x10) >> 0x11);
                        uVar46 = (ushort)uVar40;
                        sVar20 = *puVar32 + (uVar3 & 1) + ((short)uVar3 >> 1);
                        iVar60 = (uVar40 & 0xffff) - uVar33;
                        uVar2 = (short)((int)(uVar40 * 0x10000) >> 0x11) + sVar20 + (uVar46 & 1);
                        uVar3 = (sVar20 - uVar3) + ((ushort)iVar60 & 1) +
                                (short)(iVar60 * 0x10000 >> 0x11);
                        *puVar32 = uVar2;
                        puVar32[iVar52] = uVar2 - uVar46;
                        puVar32[iVar39] = uVar3;
                        puVar32[iVar39 + iVar52] = (uVar13 - uVar46) + uVar3;
                        puVar32 = puVar32 + iVar18;
                      }
                      else {
                        sVar20 = *puVar32 - (puVar32[iVar39] >> 1);
                        uVar2 = puVar32[iVar52] - (puVar32[iVar39 + iVar52] >> 1);
                        uVar46 = puVar32[iVar39 + iVar52] + uVar2 + 0x8000;
                        uVar3 = (puVar32[iVar39] + sVar20 + -0x8000) - (uVar46 >> 1);
                        uVar13 = sVar20 - (uVar2 >> 1);
                        puVar32[iVar52] = uVar3;
                        *puVar32 = uVar3 + uVar46 + 0x8000;
                        puVar32[iVar39 + iVar52] = uVar13;
                        puVar32[iVar39] = uVar13 + uVar2 + 0x8000;
                        puVar32 = puVar32 + iVar18;
                      }
                    }
                    if ((uVar63 & uVar54) != 0) {
                      if (uVar47 < 0x4000) {
                        uVar3 = puVar32[iVar39];
                        uVar13 = *puVar32 + (uVar3 & 1) + ((short)uVar3 >> 1);
                        uVar3 = uVar13 - uVar3;
                      }
                      else {
                        uVar3 = *puVar32 - (puVar32[iVar39] >> 1);
                        uVar13 = puVar32[iVar39] + uVar3 + 0x8000;
                      }
                      puVar32[iVar39] = uVar3;
                      *puVar32 = uVar13;
                    }
                    puVar32 = puVar42 + uVar35 * iVar28;
                    puVar29 = puVar29 + uVar35 * iVar28;
                    puVar42 = puVar32;
                  } while (puVar32 <= local_98 + iVar28 * (local_a4 - uVar35));
                }
                if (((uVar54 & local_a4) != 0) &&
                   (puVar42 = puVar32 + iVar59 * (uVar63 - uVar35), puVar32 <= puVar42)) {
                  if (uVar47 < 0x4000) {
                    do {
                      uVar3 = puVar32[iVar52];
                      uVar13 = *puVar32 + (uVar3 & 1) + ((short)uVar3 >> 1);
                      puVar32[iVar52] = uVar13 - uVar3;
                      *puVar32 = uVar13;
                      puVar32 = puVar32 + iVar18;
                    } while (puVar32 <= puVar42);
                  }
                  else {
                    do {
                      uVar3 = puVar32[iVar52];
                      uVar13 = *puVar32 - (uVar3 >> 1);
                      puVar32[iVar52] = uVar13;
                      *puVar32 = uVar3 + uVar13 + 0x8000;
                      puVar32 = puVar32 + iVar18;
                    } while (puVar32 <= puVar42);
                  }
                }
                if ((int)uVar54 >> 1 == 0) break;
                uVar35 = uVar54;
                uVar54 = (int)uVar54 >> 1;
              }
            }
          }
          local_98 = local_98 + 1;
        } while (local_5c + iVar59 != local_98);
      }
      local_58 = local_58 + 0xc;
      local_5c = local_5c + uVar63 * local_a4 * iVar59;
    } while (iVar16 != local_58);
  }
  iVar58 = *(int *)(iVar58 + 0x14);
  if (uVar55 != 0) {
    puVar32 = puVar25;
    do {
      puVar42 = puVar32 + 1;
      *puVar32 = *(ushort *)(iVar58 + (uint)*puVar32 * 2);
      puVar32 = puVar42;
    } while (puVar25 + uVar55 != puVar42);
  }
  puVar32 = *(ushort **)(iVar8 + param_4);
  if (0 < (int)local_a4) {
    iVar58 = 0;
    do {
      if (0 < iVar38) {
        iVar16 = 0;
        sVar56 = *(int *)(iVar34 + 0x40) << 1;
        do {
          iVar38 = iVar16 * local_a4;
          iVar16 = iVar16 + 1;
          memcpy(puVar32,(ushort *)(sVar56 * (iVar38 + iVar58) + (int)puVar25),sVar56);
          iVar38 = *(int *)(iVar34 + 0x74);
          local_a4 = *(uint *)(iVar34 + 0x48);
          sVar56 = *(int *)(iVar34 + 0x40) * 2;
          puVar32 = puVar32 + *(int *)(iVar34 + 0x40);
        } while (iVar16 < iVar38);
      }
      iVar58 = iVar58 + 1;
    } while (iVar58 < (int)local_a4);
LAB_000e10fe:
    puVar32 = *(ushort **)(iVar8 + param_4);
  }
LAB_000e1104:
  uVar40 = *(uint *)(iVar34 + 0x58);
LAB_000e0c7c:
  puVar36 = *(uint **)(iVar34 + 0x20);
  bVar68 = (int)puVar36 < 0;
  if (bVar68) {
    puVar36 = (uint *)0x0;
  }
  local_b4 = (float *)(*(int *)(iVar34 + 0x1c) * iVar9 + (int)puVar32);
  local_a8 = (float *)(*(int *)(iVar34 + 0x14) * iVar9 + (int)puVar32);
  local_b0 = (float *)(*(int *)(iVar34 + 0x18) * iVar9 + (int)puVar32);
  if (!bVar68) {
    puVar36 = (uint *)(iVar9 * (int)puVar36 + (int)puVar32);
  }
  local_b8 = (void *)(piVar23[8] * uVar24 + *piVar23);
  if (0 < (int)uVar40) {
    local_bc = 0;
    do {
      if (*(uint *)(iVar34 + 0x38) < local_bc + uVar24) {
        return 0;
      }
      if (puVar36 != (uint *)0x0) {
        local_4c = puVar36;
      }
      memset(local_b8,0,iVar22 * uVar4 * 2);
      __s_00 = (undefined2 *)
               ((int)local_b8 +
               *(int *)(iVar34 + 0x34) * (uint)*(byte *)(*(int *)(iVar34 + 0x24) + 4) * 2);
      if (*(int *)(iVar34 + 0x10) == 2) {
        if (iVar9 != 0) {
          iVar8 = 0;
          puVar66 = local_4c;
          pfVar41 = local_a8;
          pfVar49 = local_b0;
          puVar10 = __s_00;
          pfVar65 = local_b4;
          do {
            fVar26 = *pfVar41;
            if (0.0 < fVar26) {
              fVar26 = powf(fVar26,__y);
            }
            if ((uint)fVar26 < 0x37800000) {
              uVar21 = 0;
            }
            else if ((uint)fVar26 >> 0x17 < 0x7f) {
              uVar21 = (undefined2)
                       (((uint)fVar26 & 0x7fffff) + 0x800000 >>
                       (0x86 - ((uint)fVar26 >> 0x17) & 0xff));
            }
            else {
              uVar21 = 0xffff;
            }
            *puVar10 = uVar21;
            fVar26 = *pfVar49;
            if (0.0 < fVar26) {
              fVar26 = powf(fVar26,__y);
            }
            if ((uint)fVar26 < 0x37800000) {
              uVar21 = 0;
            }
            else if ((uint)fVar26 >> 0x17 < 0x7f) {
              uVar21 = (undefined2)
                       (((uint)fVar26 & 0x7fffff) + 0x800000 >>
                       (0x86 - ((uint)fVar26 >> 0x17) & 0xff));
            }
            else {
              uVar21 = 0xffff;
            }
            puVar10[1] = uVar21;
            fVar26 = *pfVar65;
            if (0.0 < fVar26) {
              fVar26 = powf(fVar26,__y);
            }
            if ((uint)fVar26 < 0x37800000) {
              uVar21 = 0;
            }
            else if ((uint)fVar26 >> 0x17 < 0x7f) {
              uVar21 = (undefined2)
                       (((uint)fVar26 & 0x7fffff) + 0x800000 >>
                       (0x86 - ((uint)fVar26 >> 0x17) & 0xff));
            }
            else {
              uVar21 = 0xffff;
            }
            puVar10[2] = uVar21;
            if (puVar36 == (uint *)0x0) {
              __s_00 = puVar10 + 3;
              local_4c = puVar66;
            }
            else {
              local_4c = puVar66 + 1;
              uVar47 = *puVar66;
              __s_00 = puVar10 + 4;
              if (uVar47 < 0x37800000) {
                uVar21 = 0;
              }
              else if (uVar47 >> 0x17 < 0x7f) {
                uVar21 = (undefined2)
                         ((uVar47 & 0x7fffff) + 0x800000 >> (0x86 - (uVar47 >> 0x17) & 0xff));
              }
              else {
                uVar21 = 0xffff;
              }
              puVar10[3] = uVar21;
            }
            iVar8 = iVar8 + 1;
            puVar66 = local_4c;
            pfVar41 = pfVar41 + 1;
            pfVar49 = pfVar49 + 1;
            puVar10 = __s_00;
            pfVar65 = pfVar65 + 1;
          } while (iVar8 != iVar9);
        }
LAB_000e0e8e:
        memset(__s_00,0,__n);
        iVar8 = *(int *)(iVar34 + 0x50);
        local_a8 = (float *)((int)local_a8 + iVar8);
        local_b0 = (float *)((int)local_b0 + iVar8);
        local_b4 = (float *)((int)local_b4 + iVar8);
        if (puVar36 != (uint *)0x0) {
LAB_000e0ddc:
          puVar36 = (uint *)((int)puVar36 + iVar8);
        }
      }
      else {
        if (iVar9 == 0) goto LAB_000e0e8e;
        if (puVar36 != (uint *)0x0) {
          pfVar64 = (float *)((int)local_b0 + iVar9 * 2);
          puVar10 = __s_00 + 4;
          puVar66 = local_4c;
          pfVar41 = local_b0;
          pfVar49 = local_b4;
          pfVar65 = local_a8;
          do {
            while( true ) {
              local_4c = (uint *)((int)puVar66 + 2);
              puVar10[-4] = *(undefined2 *)(iVar34 + (uint)*(ushort *)pfVar65 * 2 + 0x84);
              pfVar48 = (float *)((int)pfVar41 + 2);
              puVar10[-3] = *(undefined2 *)(iVar34 + (uint)*(ushort *)pfVar41 * 2 + 0x84);
              puVar10[-2] = *(undefined2 *)(iVar34 + (uint)*(ushort *)pfVar49 * 2 + 0x84);
              uVar3 = (ushort)*puVar66;
              uVar47 = -(uint)(uVar3 >> 10) + 0xe;
              puVar66 = local_4c;
              pfVar41 = pfVar48;
              if (0xd < uVar47) break;
              puVar10[-1] = (short)((int)((uVar3 & 0x3ff) * 0x40 + 0x10000) >>
                                   (-(uint)(uVar3 >> 10) + 0xf & 0xff));
              puVar10 = puVar10 + 4;
              pfVar49 = (float *)((int)pfVar49 + 2);
              pfVar65 = (float *)((int)pfVar65 + 2);
              if (pfVar48 == pfVar64) goto LAB_000e0db8;
            }
            if (uVar47 == 0xe) {
              sVar20 = (short)((uVar3 & 0x3ff) >> 9);
            }
            else {
              sVar20 = (short)~uVar3 >> 0xf;
            }
            puVar10[-1] = sVar20;
            puVar10 = puVar10 + 4;
            pfVar49 = (float *)((int)pfVar49 + 2);
            pfVar65 = (float *)((int)pfVar65 + 2);
          } while (pfVar48 != pfVar64);
LAB_000e0db8:
          memset(__s_00 + iVar9 * 4,0,__n);
          iVar8 = *(int *)(iVar34 + 0x50);
          local_a8 = (float *)((int)local_a8 + iVar8);
          local_b0 = (float *)((int)local_b0 + iVar8);
          local_b4 = (float *)((int)local_b4 + iVar8);
          goto LAB_000e0ddc;
        }
        pfVar41 = local_b4;
        pfVar49 = local_a8;
        pfVar65 = local_b0;
        puVar10 = __s_00;
        do {
          *puVar10 = *(undefined2 *)(iVar34 + (uint)*(ushort *)pfVar49 * 2 + 0x84);
          puVar10[1] = *(undefined2 *)(iVar34 + (uint)*(ushort *)pfVar65 * 2 + 0x84);
          pfVar64 = (float *)((int)pfVar41 + 2);
          puVar10[2] = *(undefined2 *)(iVar34 + (uint)*(ushort *)pfVar41 * 2 + 0x84);
          pfVar41 = pfVar64;
          pfVar49 = (float *)((int)pfVar49 + 2);
          pfVar65 = (float *)((int)pfVar65 + 2);
          puVar10 = puVar10 + 3;
        } while (pfVar64 != (float *)((int)local_b4 + iVar9 * 2));
        memset(__s_00 + iVar9 * 3,0,__n);
        iVar8 = *(int *)(iVar34 + 0x50);
        local_a8 = (float *)((int)local_a8 + iVar8);
        local_b0 = (float *)((int)local_b0 + iVar8);
        local_b4 = (float *)((int)local_b4 + iVar8);
      }
      local_b8 = (void *)((int)local_b8 + piVar23[8]);
      local_bc = local_bc + 1;
    } while ((int)local_bc < *(int *)(iVar34 + 0x58));
  }
  return 0;
}
