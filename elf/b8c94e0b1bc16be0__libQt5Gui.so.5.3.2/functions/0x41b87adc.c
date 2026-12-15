// 功能：QPainter：设置 Matrix。
// 名称：setMatrix
// 地址：0x41b87adc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setMatrix(QMatrix const&, bool) */

void __thiscall QPainter::setMatrix(QPainter *this,QMatrix *param_1,bool param_2)

{
  QTransform aQStack_3c [44];

  QTransform::QTransform(aQStack_3c,param_1);
  setWorldTransform(this,aQStack_3c,param_2);
  return;
}
