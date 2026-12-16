// 功能：QPainter：设置 WorldMatrix。
// 名称：setWorldMatrix
// 地址：0x41b87afa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setWorldMatrix(QMatrix const&, bool) */

void QPainter::setWorldMatrix(QMatrix *param_1,bool param_2)

{
  bool in_r2;
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,(QMatrix *)(uint)param_2);
  setWorldTransform((QPainter *)param_1,aQStack_3c,in_r2);
  return;
}
