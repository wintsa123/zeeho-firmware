// 功能：反转字节数组：将 src 的 n 字节按逆序写入 dst，支持原地/大块向量化路径。
// 名称：reverse_bytes
// 地址：0x543e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void reverse_bytes(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 in_d16;
  undefined8 in_d17;

  if ((int)param_3 < 1) {
    return;
  }
  puVar4 = param_2 + param_3;
  uVar9 = param_3 - 1;
  if (uVar9 < 0xf || param_1 < puVar4 && param_2 < param_1 + param_3) {
    param_1 = param_1 + -1;
    puVar3 = param_1 + param_3;
    do {
      param_1 = param_1 + 1;
      puVar4 = puVar4 + -1;
      *puVar4 = *param_1;
    } while (param_1 != puVar3);
    return;
  }
  puVar5 = (undefined8 *)(param_2 + (param_3 - 0x10));
  puVar4 = param_1 + (param_3 & 0xfffffff0);
  do {
    param_1 = param_1 + 0x10;
    iVar1 = VectorTableLookup(param_1,param_3,2);
    iVar2 = VectorTableLookup(puVar4,param_3,2);
    *puVar5 = in_d16;
    puVar5[1] = in_d17;
    puVar5 = puVar5 + -2;
  } while (param_1 != puVar4);
  uVar6 = param_3 & 0xfffffff0;
  if ((param_3 & 0xf) != 0) {
    iVar7 = uVar6 + 1;
    *(undefined1 *)(iVar2 + (uVar9 - uVar6)) = *(undefined1 *)(iVar1 + uVar6);
    if (iVar7 < (int)param_3) {
      iVar8 = uVar6 + 2;
      *(undefined1 *)(iVar2 + (uVar9 - iVar7)) = *(undefined1 *)(iVar1 + iVar7);
      if (iVar8 < (int)param_3) {
        iVar7 = uVar6 + 3;
        *(undefined1 *)(iVar2 + (uVar9 - iVar8)) = *(undefined1 *)(iVar1 + iVar8);
        if (iVar7 < (int)param_3) {
          iVar8 = uVar6 + 4;
          *(undefined1 *)(iVar2 + (uVar9 - iVar7)) = *(undefined1 *)(iVar1 + iVar7);
          if (iVar8 < (int)param_3) {
            iVar7 = uVar6 + 5;
            *(undefined1 *)(iVar2 + (uVar9 - iVar8)) = *(undefined1 *)(iVar1 + iVar8);
            if (iVar7 < (int)param_3) {
              iVar8 = uVar6 + 6;
              *(undefined1 *)(iVar2 + (uVar9 - iVar7)) = *(undefined1 *)(iVar1 + iVar7);
              if (iVar8 < (int)param_3) {
                iVar7 = uVar6 + 7;
                *(undefined1 *)(iVar2 + (uVar9 - iVar8)) = *(undefined1 *)(iVar1 + iVar8);
                if (iVar7 < (int)param_3) {
                  iVar8 = uVar6 + 8;
                  *(undefined1 *)(iVar2 + (uVar9 - iVar7)) = *(undefined1 *)(iVar1 + iVar7);
                  if (iVar8 < (int)param_3) {
                    iVar7 = uVar6 + 9;
                    *(undefined1 *)(iVar2 + (uVar9 - iVar8)) = *(undefined1 *)(iVar1 + iVar8);
                    if (iVar7 < (int)param_3) {
                      iVar8 = uVar6 + 10;
                      *(undefined1 *)(iVar2 + (uVar9 - iVar7)) = *(undefined1 *)(iVar1 + iVar7);
                      if (iVar8 < (int)param_3) {
                        iVar7 = uVar6 + 0xb;
                        *(undefined1 *)(iVar2 + (uVar9 - iVar8)) = *(undefined1 *)(iVar1 + iVar8);
                        if (iVar7 < (int)param_3) {
                          iVar8 = uVar6 + 0xc;
                          *(undefined1 *)(iVar2 + (uVar9 - iVar7)) = *(undefined1 *)(iVar1 + iVar7);
                          if (iVar8 < (int)param_3) {
                            iVar7 = uVar6 + 0xd;
                            *(undefined1 *)(iVar2 + (uVar9 - iVar8)) =
                                 *(undefined1 *)(iVar1 + iVar8);
                            if (iVar7 < (int)param_3) {
                              iVar8 = uVar6 + 0xe;
                              *(undefined1 *)(iVar2 + (uVar9 - iVar7)) =
                                   *(undefined1 *)(iVar1 + iVar7);
                              if (iVar8 < (int)param_3) {
                                *(undefined1 *)(iVar2 + (uVar9 - iVar8)) =
                                     *(undefined1 *)(iVar1 + iVar8);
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
    }
  }
  return;
}
