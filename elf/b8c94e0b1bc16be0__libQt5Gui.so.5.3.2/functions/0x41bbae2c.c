// 功能：QStandardItemModel：设置 ItemRoleNames。
// 名称：setItemRoleNames
// 地址：0x41bbae2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setItemRoleNames(QHash<int, QByteArray> const&) */

void __thiscall QStandardItemModel::setItemRoleNames(QStandardItemModel *this,QHash *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 4);
  iVar4 = *(int *)param_1;
  if (iVar4 != *(int *)(iVar3 + 0x54)) {
    FUN_41ad6a76(iVar4 + 8);
    iVar2 = FUN_41ad6ab4(*(int *)(iVar3 + 0x54) + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)(iVar3 + 0x54));
    }
    bVar1 = *(byte *)(iVar4 + 0x20);
    *(int *)(iVar3 + 0x54) = iVar4;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      FUN_41bba8aa(iVar3 + 0x54);
      return;
    }
  }
  return;
}
