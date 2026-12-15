// 功能：通过过程链接表转发对 QWindowSystemInterface::handleGeometryChange 的调用。
// 名称：handleGeometryChange
// 地址：0x186b0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindowSystemInterface::handleGeometryChange(QWindow *param_1,QRect *param_2,QRect *param_3)

{
  handleGeometryChange(param_1,param_2,param_3);
  return;
}
