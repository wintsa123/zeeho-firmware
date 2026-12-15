// 功能：QSortFilterProxyModel：设置 FilterRegExp。
// 名称：setFilterRegExp
// 地址：0x41589f70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setFilterRegExp(QRegExp const&) */

void QSortFilterProxyModel::setFilterRegExp(QRegExp *param_1)

{
  QRegExp *in_r1;
  int iVar1;
  QRegExp *local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  iVar1 = *(int *)(param_1 + 4);
  local_18 = param_1;
  QRegExp::operator=((QRegExp *)(iVar1 + 0x7c),in_r1);
  local_18 = (QRegExp *)0xffffffff;
  uStack_14 = 0xffffffff;
  local_10 = 0;
  uStack_c = 0;
  FUN_41589e30(iVar1,&local_18);
  return;
}
