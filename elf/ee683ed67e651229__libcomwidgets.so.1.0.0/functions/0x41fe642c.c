// 功能：通过过程链接表转发对 QPixmap::width 的调用。
// 名称：width
// 地址：0x41fe642c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmap::width(void)

{
  width();
  return;
}
