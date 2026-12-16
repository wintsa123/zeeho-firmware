// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be20，操作全局量 LAB_000121ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011fc8
// 地址：0x11fc8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011fc8(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_60;
  int local_50;
  uint local_4c;
  int local_48;
  int *local_44;

  iVar11 = *(int *)(param_1 + 0x158);
  iVar5 = *(int *)(param_1 + 0xf0);
  uVar2 = *(int *)(param_1 + 0x108) - 1;
  local_50 = *(int *)(iVar11 + 0x10);
  iVar7 = *(int *)(iVar11 + 0x14);
  if (local_50 < iVar7) {
    local_4c = *(uint *)(iVar11 + 0xc);
    if (uVar2 < local_4c) goto LAB_000121ec;
    do {
      do {
        iVar7 = *(int *)(param_1 + 0xf4);
        if (0 < iVar7) {
          iVar12 = 0;
          local_48 = 0;
          local_44 = (int *)(param_1 + 0xf8);
          do {
            iVar9 = *local_44;
            iVar3 = *(int *)(iVar9 + 0x40);
            if (local_4c < uVar2) {
              unaff_r6 = *(int *)(iVar9 + 0x34);
            }
            if (uVar2 <= local_4c) {
              unaff_r6 = *(int *)(iVar9 + 0x44);
            }
            if (0 < *(int *)(iVar9 + 0x38)) {
              iVar7 = 0;
              local_60 = local_50 << 3;
              do {
                if ((*(uint *)(iVar11 + 8) < iVar5 - 1U) ||
                   (iVar7 + local_50 < *(int *)(iVar9 + 0x48))) {
                  (**(code **)(*(int *)(param_1 + 0x168) + 4))
                            (param_1,iVar9,*(undefined4 *)(param_2 + *(int *)(iVar9 + 4) * 4),
                             *(undefined4 *)(iVar11 + (iVar12 + 6) * 4),local_60,iVar3 * local_4c,
                             unaff_r6);
                  iVar4 = *(int *)(iVar9 + 0x34);
                  if (unaff_r6 < iVar4) {
                    iVar10 = iVar11 + (unaff_r6 + iVar12) * 4;
                    FUN_0003be20(*(undefined4 *)(iVar10 + 0x18),(iVar4 - unaff_r6) * 0x80);
                    iVar4 = *(int *)(iVar9 + 0x34);
                    if ((((unaff_r6 < iVar4) &&
                         (**(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14),
                         unaff_r6 + 1 < iVar4)) &&
                        (iVar10 = iVar11 + (unaff_r6 + 1 + iVar12) * 4,
                        **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14),
                        unaff_r6 + 2 < iVar4)) &&
                       (iVar10 = iVar11 + (unaff_r6 + 2 + iVar12) * 4,
                       **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14),
                       unaff_r6 + 3 < iVar4)) {
                      iVar10 = iVar11 + (iVar12 + unaff_r6 + 3) * 4;
                      **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14);
                      if (unaff_r6 + 4 < iVar4) {
                        iVar10 = iVar11 + (unaff_r6 + 4 + iVar12) * 4;
                        **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14);
                        if (unaff_r6 + 5 < iVar4) {
                          iVar10 = iVar11 + (unaff_r6 + 5 + iVar12) * 4;
                          **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14);
                          if (unaff_r6 + 6 < iVar4) {
                            iVar10 = iVar11 + (unaff_r6 + 6 + iVar12) * 4;
                            **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14);
                            if (unaff_r6 + 7 < iVar4) {
                              iVar10 = iVar11 + (unaff_r6 + 7 + iVar12) * 4;
                              **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14);
                              if (unaff_r6 + 8 < iVar4) {
                                iVar10 = iVar11 + (unaff_r6 + 8 + iVar12) * 4;
                                **(undefined2 **)(iVar10 + 0x18) = **(undefined2 **)(iVar10 + 0x14);
                                if (unaff_r6 + 9 < iVar4) {
                                  iVar10 = iVar11 + (unaff_r6 + 9 + iVar12) * 4;
                                  **(undefined2 **)(iVar10 + 0x18) =
                                       **(undefined2 **)(iVar10 + 0x14);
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
                  iVar10 = iVar11 + iVar12 * 4;
                  FUN_0003be20(*(undefined4 *)(iVar10 + 0x18),*(int *)(iVar9 + 0x34) << 7);
                  iVar4 = *(int *)(iVar9 + 0x34);
                  if (0 < iVar4) {
                    puVar8 = *(undefined2 **)(iVar10 + 0x14);
                    uVar1 = *puVar8;
                    **(undefined2 **)(iVar10 + 0x18) = uVar1;
                    if ((iVar4 != 1) && (**(undefined2 **)(iVar10 + 0x1c) = uVar1, iVar4 != 2)) {
                      uVar1 = *puVar8;
                      **(undefined2 **)(iVar10 + 0x20) = uVar1;
                      if ((iVar4 != 3) && (**(undefined2 **)(iVar10 + 0x24) = uVar1, iVar4 != 4)) {
                        uVar1 = *puVar8;
                        **(undefined2 **)(iVar10 + 0x28) = uVar1;
                        if ((iVar4 != 5) && (**(undefined2 **)(iVar10 + 0x2c) = uVar1, iVar4 != 6))
                        {
                          uVar1 = *puVar8;
                          **(undefined2 **)(iVar10 + 0x30) = uVar1;
                          if ((iVar4 != 7) && (**(undefined2 **)(iVar10 + 0x34) = uVar1, iVar4 != 8)
                             ) {
                            uVar1 = *puVar8;
                            **(undefined2 **)(iVar10 + 0x38) = uVar1;
                            if (iVar4 != 9) {
                              **(undefined2 **)(iVar10 + 0x3c) = uVar1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                iVar7 = iVar7 + 1;
                iVar12 = iVar12 + iVar4;
                local_60 = local_60 + 8;
              } while (iVar7 < *(int *)(iVar9 + 0x38));
              iVar7 = *(int *)(param_1 + 0xf4);
            }
            local_48 = local_48 + 1;
            local_44 = local_44 + 1;
          } while (local_48 < iVar7);
        }
        iVar7 = (**(code **)(*(int *)(param_1 + 0x16c) + 4))(param_1,iVar11 + 0x18);
        if (iVar7 == 0) {
          *(int *)(iVar11 + 0x10) = local_50;
          *(uint *)(iVar11 + 0xc) = local_4c;
          return 0;
        }
        local_4c = local_4c + 1;
      } while (local_4c <= uVar2);
      iVar7 = *(int *)(iVar11 + 0x14);
LAB_000121ec:
      *(undefined4 *)(iVar11 + 0xc) = 0;
      local_50 = local_50 + 1;
      local_4c = 0;
    } while (local_50 < iVar7);
    iVar5 = *(int *)(param_1 + 0x158);
  }
  else {
    iVar5 = iVar11;
  }
  iVar7 = *(int *)(param_1 + 0xf4);
  *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 1;
  if (iVar7 < 2) {
    if (*(uint *)(iVar5 + 8) < *(int *)(param_1 + 0xf0) - 1U) {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0xc);
    }
    else {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x48);
    }
    *(undefined4 *)(iVar5 + 0x14) = uVar6;
  }
  else {
    *(undefined4 *)(iVar5 + 0x14) = 1;
  }
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  return 1;
}
