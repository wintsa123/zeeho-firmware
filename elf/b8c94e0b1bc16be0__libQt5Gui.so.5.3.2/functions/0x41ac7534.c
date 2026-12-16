// 功能：通过过程链接表转发对 QLineF::intersect 的调用。
// 名称：intersect
// 地址：0x41ac7534
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLineF::intersect(QLineF *param_1,QPointF *param_2)

{
  intersect(param_1,param_2);
  return;
}
