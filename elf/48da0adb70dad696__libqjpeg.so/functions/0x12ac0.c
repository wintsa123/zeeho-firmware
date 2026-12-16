// 功能：通过过程链接表转发对 QIODevice::isWritable 的调用。
// 名称：isWritable
// 地址：0x12ac0
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::isWritable(void)

{
  isWritable();
  return;
}
