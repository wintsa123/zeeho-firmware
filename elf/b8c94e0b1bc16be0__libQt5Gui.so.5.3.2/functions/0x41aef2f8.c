// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x2c) 的值。
// 名称：filter
// 地址：0x41aef2f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDialogOptions::filter() const */

undefined4 __thiscall QFileDialogOptions::filter(QFileDialogOptions *this)

{
  return *(undefined4 *)(*(int *)this + 0x2c);
}
