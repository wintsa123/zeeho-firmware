// 功能：QSortFilterProxyModel：设置 SortLocaleAware。
// 名称：setSortLocaleAware
// 地址：0x4158964c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::setSortLocaleAware(bool) */

void __thiscall QSortFilterProxyModel::setSortLocaleAware(QSortFilterProxyModel *this,bool param_1)

{
  if ((bool)*(char *)(*(int *)(this + 4) + 0x74) == param_1) {
    return;
  }
  *(bool *)(*(int *)(this + 4) + 0x74) = param_1;
  FUN_4158952c();
  return;
}
