// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012a10、FUN_00013b30、FUN_00014080、FUN_0001337c、FUN_00014300，操作全局量 LAB_000143a8、LAB_000143d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014358
// 地址：0x14358
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int FUN_00014358(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  size_t sVar20;
  size_t __n;
  byte *pbVar21;
  char *pcVar22;
  int iVar23;
  undefined4 *puVar24;
  void *pvVar25;
  int iVar26;
  int iVar27;
  int local_58;
  int local_50;
  int local_4c;
  int local_40;

  iVar16 = *(int *)(param_1 + 0x164);
  local_50 = FUN_00012a10(param_1,iVar16 + 0x14,*param_4,0);
  if (local_50 == 0) {
    iVar2 = FUN_00013b30(iVar16 + 0x50,*param_4);
    if (iVar2 == 0) {
      return 1;
    }
    local_50 = FUN_00012a10(param_1,iVar16 + 0x14,iVar2,0x18);
    if (local_50 == 0) {
      return 1;
    }
    if ((*(char *)(param_1 + 0xec) != '\0') &&
       (iVar2 = FUN_00014080(param_1,local_50,local_50 + 4), iVar2 == 0)) {
      return 1;
    }
  }
  iVar11 = *(int *)(local_50 + 0xc);
  iVar2 = (**(code **)(param_2 + 0x28))
                    (param_2,param_3,*(undefined4 *)(param_1 + 0x17c),
                     *(undefined4 *)(param_1 + 0x188));
  iVar17 = *(int *)(param_1 + 0x17c);
  if (iVar17 < iVar11 + iVar2) {
    iVar26 = iVar11 + iVar2 + 0x10;
    *(int *)(param_1 + 0x17c) = iVar26;
    iVar26 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x188),iVar26 * 0x10);
    if (iVar26 == 0) {
      return 1;
    }
    *(int *)(param_1 + 0x188) = iVar26;
    if (iVar17 < iVar2) {
      (**(code **)(param_2 + 0x28))(param_2,param_3,iVar2,iVar26);
      goto LAB_000143a8;
    }
  }
  else {
LAB_000143a8:
    iVar26 = *(int *)(param_1 + 0x188);
  }
  local_58 = 0;
  if (0 < iVar2) {
    iVar23 = 0;
    iVar17 = 0;
    iVar3 = iVar26;
    do {
      iVar19 = iVar23 * 0x10;
      iVar18 = *(int *)(iVar3 + iVar19);
      iVar3 = (**(code **)(param_2 + 0x20))(param_2,iVar18);
      piVar4 = (int *)FUN_0001337c(param_1,param_2,iVar18,iVar18 + iVar3);
      if (piVar4 == (int *)0x0) {
        return 1;
      }
      if (*(char *)(*piVar4 + -1) != '\0') {
        if (*(int *)(param_1 + 0x90) == param_2) {
          *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(*(int *)(param_1 + 0x188) + iVar19);
          return 8;
        }
        return 8;
      }
      *(undefined1 *)(*piVar4 + -1) = 1;
      iVar3 = iVar17 * 4;
      iVar19 = iVar19 + *(int *)(param_1 + 0x188);
      *(int *)(iVar26 + iVar17 * 4) = *piVar4;
      if (*(char *)(iVar19 + 0xc) == '\0') {
        if (((char)piVar4[2] != '\0') && (0 < iVar11)) {
          piVar8 = *(int **)(local_50 + 0x14);
          iVar18 = 0;
          do {
            iVar18 = iVar18 + 1;
            if ((int *)*piVar8 == piVar4) {
              uVar7 = (undefined1)piVar8[1];
              goto LAB_000143d2;
            }
            piVar8 = piVar8 + 3;
          } while (iVar11 != iVar18);
        }
        uVar7 = 1;
LAB_000143d2:
        iVar18 = FUN_00014300(param_1,param_2,uVar7,*(undefined4 *)(iVar19 + 4),
                              *(undefined4 *)(iVar19 + 8),param_1 + 0x1a0);
        if (iVar18 != 0) {
          return iVar18;
        }
        iVar18 = piVar4[1];
        *(undefined4 *)(iVar26 + iVar3 + 4) = *(undefined4 *)(param_1 + 0x1b0);
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
        if (iVar18 == 0) goto LAB_0001449c;
LAB_00014402:
        if (*(char *)((int)piVar4 + 9) == '\0') {
          iVar17 = iVar17 + 2;
          local_58 = local_58 + 1;
          *(undefined1 *)(*piVar4 + -1) = 2;
        }
        else {
          iVar3 = FUN_00012d74(param_1,iVar18,piVar4,*(undefined4 *)(iVar3 + iVar26 + 4),param_5);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
      }
      else {
        iVar18 = FUN_00013094(param_1 + 0x1a0,param_2,*(undefined4 *)(iVar19 + 4),
                              *(undefined4 *)(iVar19 + 8));
        *(int *)(iVar26 + iVar3 + 4) = iVar18;
        if (iVar18 == 0) {
          return 1;
        }
        iVar18 = piVar4[1];
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
        if (iVar18 != 0) goto LAB_00014402;
LAB_0001449c:
        iVar17 = iVar17 + 2;
      }
      if (iVar2 == iVar23 + 1) goto LAB_000144aa;
      iVar23 = iVar23 + 1;
      iVar3 = *(int *)(param_1 + 0x188);
    } while( true );
  }
  iVar17 = 0;
LAB_000144aa:
  piVar4 = *(int **)(local_50 + 8);
  *(int *)(param_1 + 0x180) = iVar17;
  if ((piVar4 == (int *)0x0) || (iVar2 = *piVar4, *(char *)(iVar2 + -1) == '\0')) {
    *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  }
  else if (iVar17 != 0) {
    iVar3 = 0;
    do {
      if (iVar2 == *(int *)(iVar26 + iVar3 * 4)) {
        *(int *)(param_1 + 0x184) = iVar3;
        break;
      }
      iVar3 = iVar3 + 2;
    } while (iVar3 < iVar17);
  }
  if (0 < iVar11) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 0xc;
      iVar23 = *(int *)(local_50 + 0x14);
      iVar19 = iVar23 + iVar3;
      piVar4 = *(int **)(iVar23 + iVar3);
      iVar18 = *piVar4;
      if ((*(char *)(iVar18 + -1) == '\0') && (*(int *)(iVar19 + 8) != 0)) {
        iVar27 = iVar17 * 4;
        if (piVar4[1] == 0) {
          *(undefined1 *)(iVar18 + -1) = 1;
          iVar18 = iVar17 * 4;
          *(undefined4 *)(iVar26 + iVar17 * 4) = **(undefined4 **)(iVar23 + iVar3);
          iVar17 = iVar17 + 2;
          *(undefined4 *)(iVar18 + iVar26 + 4) = *(undefined4 *)(iVar19 + 8);
        }
        else if (*(char *)((int)piVar4 + 9) == '\0') {
          *(undefined1 *)(iVar18 + -1) = 2;
          local_58 = local_58 + 1;
          *(undefined4 *)(iVar26 + iVar17 * 4) = **(undefined4 **)(iVar23 + iVar3);
          iVar17 = iVar17 + 2;
          *(undefined4 *)(iVar27 + iVar26 + 4) = *(undefined4 *)(iVar19 + 8);
        }
        else {
          iVar3 = FUN_00012d74(param_1,piVar4[1],piVar4,*(int *)(iVar19 + 8),param_5);
          if (iVar3 != 0) {
            return iVar3;
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar11 != iVar2);
  }
  *(undefined4 *)(iVar26 + iVar17 * 4) = 0;
  iVar2 = 0;
  if (local_58 == 0) {
joined_r0x0001487e:
    for (; iVar2 < iVar17; iVar2 = iVar2 + 2) {
      *(undefined1 *)(*(int *)(iVar26 + iVar2 * 4) + -1) = 0;
    }
    goto LAB_00014890;
  }
  uVar12 = (uint)*(byte *)(param_1 + 0x194);
  if ((local_58 << 1) >> uVar12 == 0) {
    local_40 = 1 << uVar12;
    if (*(int *)(param_1 + 400) == 0) goto LAB_000146b0;
    local_4c = *(int *)(param_1 + 400) + -1;
  }
  else {
    do {
      uVar10 = uVar12 + 1;
      iVar2 = local_58 >> uVar12;
      uVar12 = uVar10 & 0xff;
    } while (iVar2 != 0);
    if (uVar12 < 3) {
      iVar2 = 0x60;
      local_40 = 8;
      *(undefined1 *)(param_1 + 0x194) = 3;
    }
    else {
      iVar2 = 0xc << uVar12;
      *(char *)(param_1 + 0x194) = (char)uVar10;
      local_40 = 1 << uVar12;
    }
    iVar2 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x18c),iVar2);
    if (iVar2 == 0) {
      return 1;
    }
    *(int *)(param_1 + 0x18c) = iVar2;
LAB_000146b0:
    if (local_40 != 0) {
      puVar9 = *(undefined4 **)(param_1 + 0x18c);
      puVar24 = puVar9 + local_40 * 3;
      do {
        puVar24 = puVar24 + -3;
        *puVar24 = 0xffffffff;
      } while (puVar9 != puVar24);
    }
    local_4c = -2;
  }
  *(int *)(param_1 + 400) = local_4c;
  if (iVar17 != 0) {
    iVar2 = 0;
    do {
      pbVar21 = *(byte **)(iVar26 + iVar2 * 4);
      if (pbVar21[-1] == 2) {
        uVar12 = *(uint *)(param_1 + 0x1f0);
        pbVar21[-1] = 0;
        iVar11 = FUN_00012a10(param_1,iVar16 + 0x28,pbVar21,0);
        puVar24 = *(undefined4 **)(*(int *)(iVar11 + 4) + 4);
        if (puVar24 == (undefined4 *)0x0) {
          return 0x1b;
        }
        if (0 < (int)puVar24[5]) {
          iVar11 = 0;
          do {
            pbVar13 = *(byte **)(param_1 + 0x1ac);
            bVar1 = *(byte *)(puVar24[4] + iVar11);
            iVar11 = iVar11 + 1;
            if (pbVar13 == *(byte **)(param_1 + 0x1a8)) {
              iVar3 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar3 == 0) {
                return 1;
              }
              pbVar13 = *(byte **)(param_1 + 0x1ac);
            }
            *(byte **)(param_1 + 0x1ac) = pbVar13 + 1;
            *pbVar13 = bVar1;
            uVar12 = uVar12 * 0xf4243 ^ (uint)bVar1;
          } while (iVar11 < (int)puVar24[5]);
        }
        do {
          pbVar13 = pbVar21;
          pbVar21 = pbVar13 + 1;
        } while (*pbVar13 != 0x3a);
        do {
          pbVar21 = *(byte **)(param_1 + 0x1ac);
          pbVar13 = pbVar13 + 1;
          bVar1 = *pbVar13;
          if (pbVar21 == *(byte **)(param_1 + 0x1a8)) {
            iVar11 = FUN_00012f48(param_1 + 0x1a0);
            if (iVar11 == 0) {
              return 1;
            }
            pbVar21 = *(byte **)(param_1 + 0x1ac);
          }
          *(byte **)(param_1 + 0x1ac) = pbVar21 + 1;
          *pbVar21 = *pbVar13;
          uVar12 = (uint)bVar1 ^ uVar12 * 0xf4243;
        } while (*pbVar13 != 0);
        iVar3 = *(int *)(param_1 + 0x18c);
        uVar10 = local_40 - 1U & uVar12;
        iVar11 = uVar10 * 0xc;
        piVar4 = (int *)(iVar3 + iVar11);
        if (*(int *)(iVar3 + iVar11) == local_4c) {
          uVar14 = 0;
          do {
            if (piVar4[1] == uVar12) {
              pcVar5 = (char *)piVar4[2];
              pcVar22 = *(char **)(param_1 + 0x1b0);
              cVar6 = *pcVar22;
              if (*pcVar5 == cVar6) {
                do {
                  if (cVar6 == '\0') {
                    return 8;
                  }
                  pcVar22 = pcVar22 + 1;
                  cVar6 = *pcVar22;
                  pcVar5 = pcVar5 + 1;
                } while (*pcVar5 == cVar6);
              }
              if (cVar6 == '\0') {
                return 8;
              }
            }
            if (uVar14 == 0) {
              uVar14 = (local_40 - 1U & 0x3ff) >> 2 &
                       (-local_40 & uVar12) >> (*(byte *)(param_1 + 0x194) - 1 & 0xff) | 1;
            }
            if ((int)uVar10 < (int)uVar14) {
              iVar11 = local_40 - uVar14;
            }
            else {
              iVar11 = -uVar14;
            }
            uVar10 = uVar10 + iVar11;
            iVar11 = uVar10 * 0xc;
            piVar4 = (int *)(iVar3 + iVar11);
          } while (*(int *)(iVar3 + iVar11) == local_4c);
        }
        if (*(char *)(param_1 + 0xed) != '\0') {
          *(undefined1 *)(*(int *)(param_1 + 0x1ac) + -1) = *(undefined1 *)(param_1 + 0x1d8);
          pcVar22 = *(char **)*puVar24;
          do {
            pcVar5 = *(char **)(param_1 + 0x1ac);
            if (pcVar5 == *(char **)(param_1 + 0x1a8)) {
              iVar3 = FUN_00012f48(param_1 + 0x1a0);
              if (iVar3 == 0) {
                return 1;
              }
              pcVar5 = *(char **)(param_1 + 0x1ac);
            }
            *(char **)(param_1 + 0x1ac) = pcVar5 + 1;
            *pcVar5 = *pcVar22;
            cVar6 = *pcVar22;
            pcVar22 = pcVar22 + 1;
          } while (cVar6 != '\0');
          piVar4 = (int *)(*(int *)(param_1 + 0x18c) + iVar11);
        }
        iVar11 = *(int *)(param_1 + 0x1b0);
        *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
        *(int *)(iVar26 + iVar2 * 4) = iVar11;
        piVar4[2] = iVar11;
        *piVar4 = local_4c;
        piVar4[1] = uVar12;
        local_58 = local_58 + -1;
        if (local_58 == 0) {
          iVar2 = iVar2 + 2;
          goto joined_r0x0001487e;
        }
      }
      else {
        pbVar21[-1] = 0;
      }
      iVar2 = iVar2 + 2;
    } while (iVar2 < iVar17);
  }
LAB_00014890:
  for (iVar2 = *param_5; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    *(undefined1 *)(**(int **)(iVar2 + 0xc) + -1) = 0;
  }
  if (*(char *)(param_1 + 0xec) != '\0') {
    if (*(int *)(local_50 + 4) == 0) {
      puVar24 = *(undefined4 **)(iVar16 + 0x9c);
      if (puVar24 == (undefined4 *)0x0) {
        return 0;
      }
      pcVar22 = (char *)*param_4;
    }
    else {
      puVar24 = *(undefined4 **)(*(int *)(local_50 + 4) + 4);
      if (puVar24 == (undefined4 *)0x0) {
        return 0x1b;
      }
      pcVar5 = (char *)*param_4;
      do {
        pcVar22 = pcVar5 + 1;
        cVar6 = *pcVar5;
        pcVar5 = pcVar22;
      } while (cVar6 != ':');
    }
    if (*(char *)(param_1 + 0xed) == '\0') {
      iVar16 = *(int *)*puVar24;
      pcVar5 = (char *)0x0;
    }
    else {
      iVar16 = *(int *)*puVar24;
      pcVar5 = (char *)0x0;
      if (iVar16 != 0) {
        pcVar15 = (char *)(iVar16 + -1);
        do {
          pcVar5 = pcVar15 + (2 - iVar16);
          pcVar15 = pcVar15 + 1;
        } while (*pcVar15 != '\0');
      }
    }
    iVar2 = puVar24[5];
    pcVar15 = pcVar22 + -1;
    param_4[1] = pcVar22;
    param_4[2] = iVar16;
    param_4[4] = iVar2;
    param_4[5] = pcVar5;
    __n = 0;
    do {
      sVar20 = __n;
      pcVar15 = pcVar15 + 1;
      __n = sVar20 + 1;
    } while (*pcVar15 != '\0');
    pcVar15 = pcVar5 + iVar2 + __n;
    if ((int)puVar24[6] < (int)pcVar15) {
      pvVar25 = (void *)(**(code **)(param_1 + 0xc))(pcVar15 + 0x18);
      if (pvVar25 == (void *)0x0) {
        return 1;
      }
      puVar24[6] = pcVar15 + 0x18;
      memcpy(pvVar25,(void *)puVar24[4],puVar24[5]);
      iVar16 = puVar24[4];
      for (piVar4 = *(int **)(param_1 + 0x16c); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (piVar4[3] == iVar16) {
          piVar4[3] = (int)pvVar25;
        }
      }
      (**(code **)(param_1 + 0x14))();
      iVar2 = puVar24[5];
      puVar24[4] = pvVar25;
    }
    else {
      pvVar25 = (void *)puVar24[4];
    }
    pvVar25 = (void *)((int)pvVar25 + iVar2);
    memcpy(pvVar25,pcVar22,__n);
    if (pcVar5 != (char *)0x0) {
      *(undefined1 *)((int)pvVar25 + sVar20) = *(undefined1 *)(param_1 + 0x1d8);
      memcpy((void *)((int)pvVar25 + sVar20 + 1),*(void **)*puVar24,(size_t)pcVar5);
    }
    *param_4 = puVar24[4];
  }
  return 0;
}
