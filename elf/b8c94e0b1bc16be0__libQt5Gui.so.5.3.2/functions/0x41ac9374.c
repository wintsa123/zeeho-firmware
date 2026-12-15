// 功能：通过过程链接表转发对 QIODevice::peek 的调用。
// 名称：peek
// 地址：0x41ac9374
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::peek(char *param_1,longlong param_2)

{
  peek(param_1,param_2);
  return;
}
