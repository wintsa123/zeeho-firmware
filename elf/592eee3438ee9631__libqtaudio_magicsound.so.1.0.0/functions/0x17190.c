// 功能：通过过程链接表转发对 QIODevice::write 的调用。
// 名称：write
// 地址：0x17190
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::write(char *param_1,longlong param_2)

{
  write(param_1,param_2);
  return;
}
