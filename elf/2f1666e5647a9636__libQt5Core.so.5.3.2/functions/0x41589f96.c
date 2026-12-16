// 功能：QSortFilterProxyModel：设置 FilterKeyColumn。
// 名称：setFilterKeyColumn
// 地址：0x41589f96
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setFilterKeyColumn(int) */

void __thiscall QSortFilterProxyModel::setFilterKeyColumn(QSortFilterProxyModel *this,int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  iVar1 = *(int *)(this + 4);
  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  local_10 = 0;
  uStack_c = 0;
  *(int *)(iVar1 + 0x78) = param_1;
  FUN_41589e30(iVar1,&local_18);
  return;
}
