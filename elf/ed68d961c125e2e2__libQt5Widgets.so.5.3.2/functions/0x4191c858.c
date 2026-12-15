// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0xb8) 的值。
// 名称：nameFilterDisables
// 地址：0x4191c858
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::nameFilterDisables() const */

undefined1 __thiscall QFileSystemModel::nameFilterDisables(QFileSystemModel *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0xb8);
}
