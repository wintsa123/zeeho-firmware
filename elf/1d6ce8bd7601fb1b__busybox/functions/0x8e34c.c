// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，操作全局量 DAT_000dafa8、LAB_0008e388，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e34c
// 地址：0x8e34c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008e34c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;

  iVar6 = *DAT_000dafa8;
  if (iVar6 == 0x21) {
    iVar6 = 4;
LAB_0008e388:
    iVar6 = *(int *)((int)DAT_000dafa8 + iVar6);
    if (iVar6 != 0) {
      uVar10 = (uint)*(ushort *)(iVar6 + 0x2c);
      piVar7 = (int *)(*(int *)(iVar6 + 0x1c) + iVar6);
      if (uVar10 != 0) {
        puVar3 = (uint *)0x0;
        uVar4 = 0;
        iVar9 = -1;
        do {
          while (iVar2 = *piVar7, iVar2 != 1) {
            uVar4 = uVar4 + 1;
            if (iVar2 == 2) {
              puVar3 = (uint *)piVar7[1];
            }
            piVar7 = (int *)((int)piVar7 + (uint)*(ushort *)(iVar6 + 0x2a));
            if (iVar2 == 2) {
              puVar3 = (uint *)((int)puVar3 + iVar6);
            }
            if (uVar10 == uVar4) goto LAB_0008e3d0;
          }
          piVar8 = piVar7 + 1;
          piVar11 = piVar7 + 2;
          piVar7 = (int *)((int)piVar7 + (uint)*(ushort *)(iVar6 + 0x2a));
          uVar4 = uVar4 + 1;
          iVar9 = (*piVar8 + iVar6) - *piVar11;
        } while (uVar10 != uVar4);
LAB_0008e3d0:
        if ((puVar3 != (uint *)0x0 && iVar9 != -1) && (uVar10 = *puVar3, uVar10 != 0)) {
          piVar8 = (int *)0x0;
          piVar11 = (int *)0x0;
          piVar12 = (int *)0x0;
          piVar7 = (int *)0x0;
          piVar13 = (int *)0x0;
LAB_0008e418:
          do {
            piVar5 = (int *)(puVar3[1] + iVar9);
            if (uVar10 == 6) {
              piVar7 = piVar5;
            }
            else if (uVar10 < 7) {
              if (uVar10 == 4) {
                piVar13 = piVar5;
              }
              else if (uVar10 == 5) {
                piVar12 = piVar5;
              }
            }
            else {
              if (uVar10 != 0x6ffffff0) {
                if (uVar10 == 0x6ffffffc) {
                  piVar11 = piVar5;
                }
                puVar3 = puVar3 + 2;
                uVar10 = *puVar3;
                if (uVar10 == 0) break;
                goto LAB_0008e418;
              }
              piVar8 = piVar5;
            }
            puVar3 = puVar3 + 2;
            uVar10 = *puVar3;
          } while (uVar10 != 0);
          uVar10 = 0;
          if (piVar13 != (int *)0x0 && (piVar12 != (int *)0x0 && piVar7 != (int *)0x0)) {
            uVar4 = piVar13[1];
            if (piVar11 == (int *)0x0) {
              piVar8 = (int *)0x0;
            }
            if (uVar4 != 0) {
              do {
                if ((((0x27 >> (*(byte *)(piVar7 + 3) & 0xf) & 1U) != 0) &&
                    ((0x406 >> (uint)(*(byte *)(piVar7 + 3) >> 4)) << 0x1f < 0)) &&
                   (*(short *)((int)piVar7 + 0xe) != 0)) {
                  iVar6 = FUN_0008b8ec(param_2,*piVar7 + (int)piVar12);
                  if (iVar6 == 0) {
                    if (piVar8 == (int *)0x0) {
LAB_0008e4f0:
                      return piVar7[1] + iVar9;
                    }
                    piVar5 = piVar11;
                    do {
                      if ((-1 < (int)((uint)*(ushort *)((int)piVar5 + 2) << 0x1f)) &&
                         ((*(ushort *)((int)piVar8 + uVar10 * 2) & 0x7fff) ==
                          (*(ushort *)(piVar5 + 1) & 0x7fff))) {
                        iVar6 = FUN_0008b8ec(param_1,*(int *)((int)piVar5 + piVar5[3]) +
                                                     (int)piVar12);
                        if (iVar6 == 0) goto LAB_0008e4f0;
                        break;
                      }
                      piVar1 = piVar5 + 4;
                      piVar5 = (int *)((int)piVar5 + *piVar1);
                    } while (*piVar1 != 0);
                  }
                  uVar4 = piVar13[1];
                }
                uVar10 = uVar10 + 1;
                piVar7 = piVar7 + 4;
              } while (uVar10 < uVar4);
            }
          }
        }
      }
    }
  }
  else {
    iVar9 = 0;
    while (iVar6 != 0) {
      iVar6 = DAT_000dafa8[iVar9 + 2];
      if (iVar6 == 0x21) {
        iVar6 = (iVar9 + 3) * 4;
        goto LAB_0008e388;
      }
      iVar9 = iVar9 + 2;
    }
  }
  return 0;
}
