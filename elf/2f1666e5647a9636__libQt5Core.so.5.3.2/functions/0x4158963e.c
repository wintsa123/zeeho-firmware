// 功能：QSortFilterProxyModel：设置 SortCaseSensitivity。
// 名称：setSortCaseSensitivity
// 地址：0x4158963e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setSortCaseSensitivity(Qt::CaseSensitivity) */

void __thiscall
QSortFilterProxyModel::setSortCaseSensitivity(QSortFilterProxyModel *this,int param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x6c) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x6c) = param_2;
  FUN_4158952c();
  return;
}
