// 功能：通过过程链接表转发对 QColor::alpha 的调用。
// 名称：alpha
// 地址：0x19058
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QColor::alpha(void)

{
  alpha();
  return;
}
