// 功能：QTextOption：设置 TabArray。
// 名称：setTabArray
// 地址：0x41b27c58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::setTabArray(QList<float> const&) */

void __thiscall QTextOption::setTabArray(QTextOption *this,QList *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  if (*(int *)(this + 0x10) == 0) {
    puVar1 = operator_new(4);
    *puVar1 = &QListData::shared_null;
    *(undefined4 **)(this + 0x10) = puVar1;
  }
  local_38 = &QListData::shared_null;
  local_34 = 0x42a00000;
  local_30 = 0;
  local_2c = 0;
  FUN_41b27dc6(&local_28,param_1);
  local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
  for (local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4); local_24 = 1,
      local_20 != local_1c; local_20 = local_20 + 1) {
    uVar5 = *local_20;
    local_24 = 1;
    do {
      local_34 = uVar5;
      if (*local_38 < 2) {
        uVar2 = QListData::append();
      }
      else {
        uVar2 = FUN_41b1e1d0(&local_38,0x7fffffff,1);
      }
      FUN_41b279e6(uVar2,&local_34);
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  FUN_41b27d38(&local_28);
  piVar4 = *(int **)(this + 0x10);
  if ((uint *)*piVar4 != local_38) {
    FUN_41b1daf2(&local_28,&local_38);
    iVar3 = *piVar4;
    *piVar4 = local_28;
    local_28 = iVar3;
    FUN_41b1da44(&local_28);
  }
  FUN_41b1da44(&local_38);
  return;
}
