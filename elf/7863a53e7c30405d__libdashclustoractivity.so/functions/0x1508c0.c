// 功能：蓝牙电话页标题信息箭头样式：设置箭头图标与字体后调用 SetFirstBaseStyle。
// 名称：SetTitleInfoArrowStyle
// 地址：0x1508c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::SetTitleInfoArrowStyle(TitleInfoArrowStyle*) */

void __thiscall BtPhone::SetTitleInfoArrowStyle(BtPhone *this,TitleInfoArrowStyle *param_1)

{
  QString aQStack_2c [4];
  QString aQStack_28 [20];

  QString::QString(aQStack_28,":/res/arrowright/arrow_right_sel.png");
  QString::operator=((QString *)(param_1 + 200),aQStack_28);
  QString::~QString(aQStack_28);
  QString::QString(aQStack_28,":/res/arrowright/arrow_right_nor.png");
  QString::operator=((QString *)(param_1 + 0xcc),aQStack_28);
  QString::~QString(aQStack_28);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0x11;
  *(undefined4 *)(param_1 + 0xdc) = 0x23;
  *(undefined4 *)(param_1 + 0x94) = 0xe2;
  QString::QString(aQStack_2c,"Alibaba PuHuiTi");
  MakeFont(aQStack_28,aQStack_2c,0x18,0x41);
  QFont::operator=((QFont *)(param_1 + 0x98),(QFont *)aQStack_28);
  QFont::~QFont((QFont *)aQStack_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"Alibaba PuHuiTi");
  MakeFont(aQStack_28,aQStack_2c,0x14,0x41);
  QFont::operator=((QFont *)(param_1 + 0xa0),(QFont *)aQStack_28);
  QFont::~QFont((QFont *)aQStack_28);
  QString::~QString(aQStack_2c);
  QColor::QColor((QColor *)aQStack_28,2);
  QColor::operator=((QColor *)(param_1 + 0xa8),(QColor *)aQStack_28);
  QColor::QColor((QColor *)aQStack_28,3);
  QColor::operator=((QColor *)(param_1 + 0xb8),(QColor *)aQStack_28);
  SetFirstBaseStyle(this,(ItemStyle *)param_1);
  return;
}
