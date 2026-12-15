// 功能：DrawRechargeBar::paint：开启抗锯齿，先画灰色(#676767)背景横线(40,205)-(295,205)，再用绿色(#2CFFBA)按对象 +0x10 的 double 电量百分比换算长度（百分比*2.55+40.5）绘制进度横线。
// 名称：paint
// 地址：0xbd988
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void DrawRechargeBar::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  QPen aQStack_30 [4];
  QPen aQStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  QPainter::setRenderHint(param_2,1);
  QPen::QPen(aQStack_30);
  QPen::setWidth((int)aQStack_30);
  QColor::QColor((QColor *)&uStack_28,"#676767");
  QPen::setColor((QColor *)aQStack_30);
  QPen::setStyle(aQStack_30,1);
  QPen::setCapStyle(aQStack_30,0x20);
  QPainter::setPen((QPen *)param_2);
  uStack_28 = 0x28;
  uStack_24 = 0xcd;
  uStack_20 = 0x127;
  uStack_1c = 0xcd;
  QPainter::drawLines((QLine *)param_2,(int)&uStack_28);
  QPen::QPen(aQStack_2c);
  QPen::setWidth((int)aQStack_2c);
  QColor::QColor((QColor *)&uStack_28,"#2CFFBA");
  QPen::setColor((QColor *)aQStack_2c);
  QPen::setStyle(aQStack_2c,1);
  QPen::setCapStyle(aQStack_2c,0x20);
  QPainter::setPen((QPen *)param_2);
  uStack_28 = 0x28;
  uStack_24 = 0xcd;
  uStack_20 = (undefined4)(longlong)(*(double *)(param_1 + 0x10) * 2.55 + 40.5);
  uStack_1c = 0xcd;
  QPainter::drawLines((QLine *)param_2,(int)&uStack_28);
  QPen::~QPen(aQStack_2c);
  QPen::~QPen(aQStack_30);
  return;
}
