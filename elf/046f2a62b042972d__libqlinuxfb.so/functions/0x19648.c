// 功能：通过过程链接表转发对 QByteArray::toUpper 的调用。
// 名称：toUpper
// 地址：0x19648
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::toUpper(void)

{
  toUpper();
  return;
}
