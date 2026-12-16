// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9aae8、FUN_41b9a990、FUN_41b9c02c、FUN_41b9c56c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9c17c
// 地址：0x41b9c17c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c17c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_83c [2048];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if ((2 < param_2[1]) && (*param_2 != 0)) {
    iVar5 = *param_1;
    iVar7 = param_2[2];
    local_38 = *(undefined4 *)(iVar5 + 4);
    local_34 = *(undefined4 *)(iVar5 + 8);
    local_3c = 0;
    uStack_30 = *(undefined4 *)(iVar5 + 0xc);
    uStack_2c = *(undefined4 *)(iVar5 + 0x10);
    uStack_28 = *(undefined4 *)(iVar5 + 0x14);
    uStack_24 = *(undefined4 *)(iVar5 + 0x18);
    iVar4 = *(int *)(iVar7 + 4);
    iVar3 = 1;
    iVar6 = iVar4;
    do {
      iVar1 = ((int *)(iVar7 + 4))[iVar3 * 2];
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar4) {
        iVar4 = iVar1;
      }
      if (iVar6 < iVar1) {
        iVar6 = iVar1;
      }
    } while (param_2[1] != iVar3);
    if (*(char *)(iVar5 + 1) == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = 0x1f;
    }
    iVar4 = iVar4 + 0x20 + iVar3 >> 6;
    iVar6 = iVar6 + -0x20 + iVar3 >> 6;
    if (iVar4 < *(int *)(iVar5 + 0x10)) {
      iVar4 = *(int *)(iVar5 + 0x10);
    }
    if (*(int *)(iVar5 + 0x18) <= iVar6) {
      iVar6 = *(int *)(iVar5 + 0x18);
    }
    if (iVar4 <= iVar6) {
      *(int *)(iVar5 + 0x30) = iVar4;
      *(int *)(iVar5 + 0x34) = iVar6;
      iVar6 = 0;
      if (param_3 == 1) {
        iVar4 = -1;
      }
      if (param_3 != 1) {
        iVar4 = 1;
      }
      *(int *)(iVar5 + 0x38) = *(int *)(iVar5 + 0xc) << 0x10;
      *(int *)(iVar5 + 0x3c) = (*(int *)(iVar5 + 0x14) + 1) * 0x10000;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(int *)(iVar5 + 0x40) = iVar4;
      *(char *)(iVar5 + 0x44) = *(char *)(iVar5 + 1);
      *(undefined1 **)(iVar5 + 0x58) = auStack_83c;
      iVar4 = 0;
      for (; iVar6 < *param_2; iVar6 = iVar6 + 1) {
        iVar3 = *(int *)(param_2[4] + iVar6 * 4);
        for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
          iVar5 = iVar4 * 8 + 8;
          puVar2 = (undefined4 *)(iVar7 + iVar4 * 8);
          if (*(char *)(param_2[3] + iVar4 + 1) == '\x02') {
            iVar4 = iVar4 + 2;
            FUN_41b9aae8();
          }
          else {
            FUN_41b9a990(*param_1 + 0x1c,*puVar2,puVar2[1],*(undefined4 *)(iVar7 + iVar5),
                         *(undefined4 *)(iVar7 + iVar5 + 4));
          }
        }
        iVar4 = iVar3 + 1;
      }
      FUN_41b9c02c(*param_1 + 0x1c);
    }
    FUN_41b9c56c(auStack_83c);
  }
  return;
}
