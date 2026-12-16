// 功能：FirstBaseWidget：绘制 标题。
// 名称：paintTitle
// 地址：0x119cbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::paintTitle(QPainter*, QString) */

void FirstBaseWidget::paintTitle(undefined4 param_1,QPen *param_2)

{
  QRect aQStack_4c [4];
  QFont aQStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30 [6];

  QFont::QFont(aQStack_48);
  QColor::QColor((QColor *)local_30,3);
  QPen::QPen((QPen *)&local_40,(QColor *)local_30);
  QPainter::setPen(param_2);
  QPen::~QPen((QPen *)&local_40);
  QString::QString((QString *)local_30,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_48);
  QString::~QString((QString *)local_30);
  QFont::setPixelSize((int)aQStack_48);
  QFont::setWeight((int)aQStack_48);
  QPainter::setFont((QFont *)param_2);
  local_40 = 0x10;
  uStack_3c = 0x39;
  local_38 = 0x32f;
  uStack_34 = 0x7a;
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_4c,"TrMenu",local_30[0],0);
  QPainter::drawText((QRect *)param_2,(int)&local_40,(QString *)0x81,aQStack_4c);
  QString::~QString((QString *)aQStack_4c);
  std::__cxx11::string::_M_dispose();
  QFont::~QFont(aQStack_48);
  return;
}
