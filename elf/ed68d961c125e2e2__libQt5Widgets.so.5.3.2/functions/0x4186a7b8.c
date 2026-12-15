// 功能：通过过程链接表转发对 QPolygon::setPoints 的调用。
// 名称：setPoints
// 地址：0x4186a7b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPolygon::setPoints(int param_1,int param_2,int param_3,...)

{
  setPoints(param_1,param_2,param_3);
  return;
}
