// 功能：PhoneBookListModel::flags：索引有效时返回 3（可选|可用），无效返回 0。
// 名称：flags
// 地址：0x121ec0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::flags(QModelIndex const&) const */

undefined4 __thiscall PhoneBookListModel::flags(PhoneBookListModel *this,QModelIndex *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QModelIndex::isValid(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}
