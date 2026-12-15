// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x6e) 的值。
// 名称：lazyChildCount
// 地址：0x41946034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::lazyChildCount() const */

undefined1 __thiscall QDirModel::lazyChildCount(QDirModel *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x6e);
}
