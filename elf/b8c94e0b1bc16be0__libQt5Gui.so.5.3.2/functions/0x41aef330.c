// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x18) 的值。
// 名称：standardButtons
// 地址：0x41aef330
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageDialogOptions::standardButtons() const */

undefined4 __thiscall QMessageDialogOptions::standardButtons(QMessageDialogOptions *this)

{
  return *(undefined4 *)(*(int *)this + 0x18);
}
