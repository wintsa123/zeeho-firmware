// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：icon
// 地址：0x41aef32a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::icon() const */

undefined4 __thiscall QMessageDialogOptions::icon(QMessageDialogOptions *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
