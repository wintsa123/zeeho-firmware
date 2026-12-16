// 功能：通过过程链接表转发对 QIODevice::read 的调用。
// 名称：read
// 地址：0x170d4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::read(char *param_1,longlong param_2)

{
  read(param_1,param_2);
  return;
}
