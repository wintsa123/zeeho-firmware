// 功能：通过过程链接表转发对 QRect::intersects 的调用。
// 名称：intersects
// 地址：0x1a008
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRect::intersects(QRect *param_1)

{
  intersects(param_1);
  return;
}
