// 功能：通过过程链接表转发对 QRegion::intersected 的调用。
// 名称：intersected
// 地址：0x19384
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRegion::intersected(QRect *param_1)

{
  intersected(param_1);
  return;
}
