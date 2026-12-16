// 功能：QPainter：设置 Transform。
// 名称：setTransform
// 地址：0x41b87afc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::setTransform(QTransform const&, bool) */

void QPainter::setTransform(QTransform *param_1,bool param_2)

{
  bool in_r2;

  setWorldTransform((QPainter *)param_1,(QTransform *)(uint)param_2,in_r2);
  return;
}
