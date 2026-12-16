// 功能：QPlatformPixmap：设置 DetachNumber。
// 名称：setDetachNumber
// 地址：0x41afd988
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::setDetachNumber(int) */

void __thiscall QPlatformPixmap::setDetachNumber(QPlatformPixmap *this,int param_1)

{
  *(int *)(this + 0x18) = param_1;
  return;
}
