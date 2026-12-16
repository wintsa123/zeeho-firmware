// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、av_fast_realloc、avio_read、memcpy、av_log，使用字符串 "Found EOI before SOI, skipping "，并访问全局量 LAB_0006fd86，根据条件分支处理。
// 名称：FUN_0006fd6c
// 地址：0x6fd6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0006fd6c(int param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  char *__src;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  void *pvVar12;
  uint *puVar13;
  size_t sVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  bool bVar19;
  bool bVar20;

  puVar11 = *(undefined4 **)(param_1 + 0xc);
LAB_0006fd86:
  iVar3 = avio_feof(*(undefined4 *)(param_1 + 0x10));
  do {
    if (iVar3 != 0) {
      return -0x20464f45;
    }
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x4c) != 0) {
      return -0x20464f45;
    }
    if ((uint)puVar11[6] < 4) {
      piVar18 = *(int **)(param_1 + 0xc);
      iVar3 = *piVar18;
      uVar16 = piVar18[1] - iVar3;
      if (0xfffffbfc < uVar16) {
        return -0xc;
      }
      iVar10 = piVar18[2];
      iVar5 = av_fast_realloc(iVar3,piVar18 + 3,uVar16 + 0x423);
      if (iVar5 == 0) {
        return -0xc;
      }
      *piVar18 = iVar5;
      piVar18[1] = iVar5 + uVar16;
      if (piVar18[2] != 0) {
        piVar18[2] = iVar5 + (iVar10 - iVar3);
      }
      iVar3 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar5 + uVar16 + piVar18[6],
                        0x403 - piVar18[6]);
      if (iVar3 < 0) {
        return iVar3;
      }
      puVar9 = (uint *)puVar11[1];
      piVar18[6] = piVar18[6] + iVar3;
      puVar13 = (uint *)((int)puVar9 + puVar11[6]);
      if (3 < (uint)puVar11[6]) goto LAB_0006fda6;
      for (; puVar6 = puVar9, puVar9 < (uint *)((int)puVar13 + -3); puVar9 = puVar9 + 1) {
        if ((*puVar9 & ~(*puVar9 + 0x1010101) & 0x80808080) != 0) {
          if ((char)*puVar9 == -1) goto LAB_0006ffb4;
          if (*(char *)((int)puVar9 + 1) == -1) {
            puVar6 = (uint *)((int)puVar9 + 1);
            goto LAB_0006ffb4;
          }
          if (*(char *)((int)puVar9 + 2) == -1) {
            puVar6 = (uint *)((int)puVar9 + 2);
            goto LAB_0006ffb4;
          }
          if (*(char *)((int)puVar9 + 3) == -1) {
            puVar6 = (uint *)((int)puVar9 + 3);
            goto LAB_0006ffb4;
          }
        }
      }
      if (puVar9 < puVar13) {
        if ((char)*puVar9 != -1) {
          puVar6 = (uint *)((int)puVar9 + 1);
          if (puVar13 <= puVar6) goto LAB_000700a8;
          if (*(char *)((int)puVar9 + 1) != -1) {
            puVar6 = (uint *)((int)puVar9 + 2);
            if (puVar13 <= puVar6) goto LAB_000700a8;
            if (*(char *)((int)puVar9 + 2) != -1) {
              if (puVar13 <= (uint *)((int)puVar9 + 3)) goto LAB_000700a8;
              if (*(char *)((int)puVar9 + 3) == -1) {
                puVar6 = (uint *)((int)puVar9 + 3);
              }
              else {
                puVar6 = puVar13;
              }
            }
          }
        }
      }
      else {
LAB_000700a8:
        puVar6 = puVar13;
      }
LAB_0006ffb4:
      if (((uint *)((int)puVar13 + -1) <= puVar6) || (*(char *)((int)puVar6 + 1) != -0x27)) {
        return -0x20464f45;
      }
      if (puVar13 != puVar6) {
        __src = (char *)((int)puVar6 + 2);
        puVar11[1] = __src;
        sVar14 = (int)puVar13 - (int)__src;
        puVar11[6] = sVar14;
        goto LAB_0006ffd2;
      }
    }
    else {
      puVar9 = (uint *)puVar11[1];
      puVar13 = (uint *)(puVar11[6] + (int)puVar9);
LAB_0006fda6:
      puVar6 = (uint *)((int)puVar13 + -3);
      for (; puVar7 = puVar9, puVar9 < (uint *)((int)puVar13 + -6); puVar9 = puVar9 + 1) {
        if ((*puVar9 & ~(*puVar9 + 0x1010101) & 0x80808080) != 0) {
          if ((char)*puVar9 != -1) {
            if (*(char *)((int)puVar9 + 1) == -1) {
              puVar7 = (uint *)((int)puVar9 + 1);
            }
            else if (*(char *)((int)puVar9 + 2) == -1) {
              puVar7 = (uint *)((int)puVar9 + 2);
            }
            else {
              if (*(char *)((int)puVar9 + 3) != -1) goto LAB_0006fddc;
              puVar7 = (uint *)((int)puVar9 + 3);
            }
          }
          if (puVar7 != puVar6) goto LAB_0006fe30;
          goto LAB_0006fe10;
        }
LAB_0006fddc:
      }
      if ((puVar9 < puVar6) &&
         (((char)*puVar9 == -1 ||
          ((puVar7 = (uint *)((int)puVar9 + 1), puVar7 < puVar6 &&
           ((*(char *)((int)puVar9 + 1) == -1 ||
            ((puVar7 = (uint *)((int)puVar9 + 2), puVar7 < puVar6 &&
             ((*(char *)((int)puVar9 + 2) == -1 ||
              ((puVar7 = (uint *)((int)puVar9 + 3), puVar7 < puVar6 &&
               (*(char *)((int)puVar9 + 3) == -1)))))))))))))) break;
    }
LAB_0006fe10:
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar11[1] = puVar6;
    puVar11[6] = 3;
    iVar3 = avio_feof(uVar4);
  } while( true );
LAB_0006fe30:
  cVar1 = *(char *)((int)puVar7 + 1);
  __src = (char *)((int)puVar7 + 2);
  sVar14 = (int)puVar13 - (int)__src;
  puVar11[1] = __src;
  puVar11[6] = sVar14;
  if (cVar1 == -0x28) {
    puVar11[2] = puVar7;
    goto LAB_0006fd86;
  }
  if (cVar1 == -0x27) {
LAB_0006ffd2:
    iVar3 = puVar11[2];
    if (iVar3 != 0) {
      pvVar12 = (void *)*puVar11;
      iVar5 = (int)__src - iVar3;
      uVar4 = puVar11[4];
      uVar17 = puVar11[5];
      param_2[6] = iVar3;
      param_2[4] = uVar4;
      param_2[5] = uVar17;
      param_2[2] = uVar4;
      param_2[3] = uVar17;
      param_2[7] = iVar5;
      param_2[8] = 0;
      param_2[0xd] = 0;
      *param_2 = 0;
      if (sVar14 < (uint)(iVar3 - (int)pvVar12)) {
        if (sVar14 != 0) {
          memcpy(pvVar12,__src,sVar14);
          iVar5 = param_2[7];
          pvVar12 = (void *)*puVar11;
        }
        puVar11[1] = pvVar12;
      }
      puVar11[2] = 0;
      return iVar5;
    }
    av_log(param_1,0x18,"Found EOI before SOI, skipping\n");
    goto LAB_0006fd86;
  }
  bVar2 = cVar1 + 0x26;
  bVar20 = 0x23 < bVar2;
  bVar19 = bVar2 == 0x24;
  if (0x24 < bVar2) {
    bVar20 = 0xe < (byte)(cVar1 + 0x40U);
    bVar19 = (byte)(cVar1 + 0x40U) == 0xf;
  }
  if (bVar20 && !bVar19) goto LAB_0006fd86;
  uVar16 = (*(ushort *)((int)puVar7 + 2) & 0xff) << 8 | (uint)(*(ushort *)((int)puVar7 + 2) >> 8);
  if (uVar16 < 2) {
    return -0x16;
  }
  if (sVar14 < uVar16) {
    piVar18 = *(int **)(param_1 + 0xc);
    iVar3 = *piVar18;
    uVar8 = piVar18[1] - iVar3;
    if (!CARRY4(uVar16,uVar8)) {
      sVar14 = 0;
      iVar10 = piVar18[2];
      iVar5 = av_fast_realloc(iVar3,piVar18 + 3,uVar16 + uVar8 + 0x20);
      if (iVar5 != 0) {
        *piVar18 = iVar5;
        piVar18[1] = uVar8 + iVar5;
        if (piVar18[2] != 0) {
          piVar18[2] = iVar5 + (iVar10 - iVar3);
        }
        iVar3 = avio_read(*(undefined4 *)(param_1 + 0x10),uVar8 + iVar5 + piVar18[6],
                          uVar16 - piVar18[6]);
        if (iVar3 < 0) {
          return iVar3;
        }
        __src = (char *)puVar11[1];
        piVar18[6] = iVar3 + piVar18[6];
        puVar7 = (uint *)(__src + -2);
        puVar11[6] = 0;
        goto LAB_0006fe7e;
      }
    }
    return -0xc;
  }
  sVar14 = sVar14 - uVar16;
  puVar11[6] = sVar14;
LAB_0006fe7e:
  puVar11[1] = __src + uVar16;
  if (0xf < uVar16 && cVar1 == -0x13) {
    pvVar12 = (void *)*puVar11;
    iVar3 = uVar16 - 0xe;
    uVar8 = puVar7[3];
    uVar15 = puVar7[2];
    param_2[7] = iVar3;
    param_2[6] = puVar7 + 4;
    param_2[4] = uVar15;
    param_2[5] = uVar8;
    param_2[2] = uVar15;
    param_2[3] = uVar8;
    param_2[0xd] = 0;
    param_2[8] = 1;
    *param_2 = 0;
    if (sVar14 < (uint)((int)puVar7 - (int)pvVar12)) {
      if (sVar14 != 0) {
        memcpy(pvVar12,__src + uVar16,sVar14);
        iVar3 = param_2[7];
        pvVar12 = (void *)*puVar11;
      }
      puVar11[1] = pvVar12;
    }
    return iVar3;
  }
  if ((((0x11 < uVar16 && cVar1 == -2) && ((char)puVar7[1] == 'M')) &&
      (*(char *)((int)puVar7 + 5) == 'X')) && (*(char *)((int)puVar7 + 6) == 'F')) {
    uVar16 = puVar7[4];
    puVar11[4] = puVar7[3];
    puVar11[5] = uVar16;
  }
  goto LAB_0006fd86;
}
