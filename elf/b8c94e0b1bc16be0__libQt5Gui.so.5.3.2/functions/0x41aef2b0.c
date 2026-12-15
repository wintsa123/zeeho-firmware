// 功能：返回表达式 (param_2 & *(uint *)(*(int *)this + 4)) != 0 的值。
// 名称：testOption
// 地址：0x41aef2b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDialogOptions::testOption(QFontDialogOptions::FontDialogOption) const */

bool __thiscall QFontDialogOptions::testOption(QFontDialogOptions *this,uint param_2)

{
  return (param_2 & *(uint *)(*(int *)this + 4)) != 0;
}
