// 功能：QPalette：设置 颜色。
// 名称：setColor
// 地址：0x676c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPalette::setColor(QPalette::ColorRole, QColor const&) */

void QPalette::setColor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;

  uStack_14 = param_2;
  QBrush::QBrush((QBrush *)&uStack_14,param_3,1,param_4,param_1);
  QPalette::setBrush(param_1,5,param_2,(QBrush *)&uStack_14);
  QBrush::~QBrush((QBrush *)&uStack_14);
  return;
}
