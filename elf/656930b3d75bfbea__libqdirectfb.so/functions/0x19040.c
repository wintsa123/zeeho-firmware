// 功能：通过过程链接表转发对 QRegion::isEmpty 的调用。
// 名称：isEmpty
// 地址：0x19040
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRegion::isEmpty(void)

{
  isEmpty();
  return;
}
