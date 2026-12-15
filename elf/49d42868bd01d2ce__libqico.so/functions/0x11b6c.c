// 功能：通过过程链接表转发对 QIODevice::isWritable 的调用。
// 名称：isWritable
// 地址：0x11b6c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::isWritable(void)

{
  isWritable();
  return;
}
