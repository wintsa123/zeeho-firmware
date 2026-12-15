// 功能：实现 invalidateFilter：处理相关业务逻辑；调用 QSortFilterProxyModel::invalidateFilter、FUN_41589e30，返回处理结果。
// 名称：invalidateFilter
// 地址：0x4158a0d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::invalidateFilter() */

void __thiscall QSortFilterProxyModel::invalidateFilter(QSortFilterProxyModel *this)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  uStack_10 = 0;
  uStack_c = 0;
  FUN_41589e30(*(undefined4 *)(this + 4),&uStack_18);
  return;
}
