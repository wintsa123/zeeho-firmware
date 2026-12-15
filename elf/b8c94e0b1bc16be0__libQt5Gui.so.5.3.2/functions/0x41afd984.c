// 功能：QPlatformPixmap：设置 SerialNumber。
// 名称：setSerialNumber
// 地址：0x41afd984
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::setSerialNumber(int) */

void __thiscall QPlatformPixmap::setSerialNumber(QPlatformPixmap *this,int param_1)

{
  *(int *)(this + 0x24) = param_1;
  return;
}
