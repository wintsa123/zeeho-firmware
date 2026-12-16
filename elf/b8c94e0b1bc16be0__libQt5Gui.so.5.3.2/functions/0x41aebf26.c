// 功能：实现 qt_fusionPalette：处理相关业务逻辑；调用 QColor::setRgb、QColor::light、QColor::dark、QColor::QColor、QPalette::QPalette，返回处理结果。
// 名称：qt_fusionPalette
// 地址：0x41aebf26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_fusionPalette() */

void qt_fusionPalette(void)

{
  QPalette *in_r0;
  QBrush aQStack_11c [4];
  QColor aQStack_118 [16];
  QColor aQStack_108 [16];
  QColor aQStack_f8 [16];
  undefined1 auStack_e8 [16];
  QColor aQStack_d8 [16];
  QColor aQStack_c8 [16];
  QColor aQStack_b8 [16];
  undefined1 auStack_a8 [16];
  QColor aQStack_98 [16];
  QColor aQStack_88 [16];
  QColor aQStack_78 [16];
  QColor aQStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  QColor aQStack_38 [20];

  QColor::setRgb(aQStack_118,0xef,0xeb,0xe7,0xff);
  QColor::light((int)aQStack_108);
  QColor::dark((int)aQStack_f8);
  QColor::light((int)auStack_e8);
  QColor::QColor(aQStack_d8,3);
  QColor::QColor(aQStack_c8,aQStack_118);
  QColor::dark((int)aQStack_b8);
  QColor::setRgb(aQStack_38,0xd1,200,0xbf,0xff);
  QColor::dark((int)auStack_a8);
  QColor::QColor(aQStack_98,2);
  QColor::QColor(aQStack_88,3);
  QColor::setRgb(aQStack_78,0xbe,0xbe,0xbe,0xff);
  QColor::QColor(aQStack_68,aQStack_118);
  QColor::dark((int)auStack_58);
  QColor::light((int)auStack_48);
  QColor::QColor(aQStack_38,2);
  QPalette::QPalette(in_r0,aQStack_38,aQStack_118,aQStack_108,aQStack_b8,aQStack_f8,aQStack_98,
                     aQStack_d8);
  QBrush::QBrush((QBrush *)aQStack_38,auStack_e8,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,aQStack_68,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,auStack_58,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,aQStack_88,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,aQStack_78,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,aQStack_78,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,aQStack_78,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,aQStack_c8,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,auStack_a8,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QBrush::QBrush((QBrush *)aQStack_38,auStack_48,1);
  QPalette::setBrush();
  QBrush::~QBrush((QBrush *)aQStack_38);
  QColor::setRgb(aQStack_38,0x30,0x8c,0xc6,0xff);
  QBrush::QBrush(aQStack_11c,aQStack_38,1);
  QPalette::setBrush();
  QBrush::~QBrush(aQStack_11c);
  QColor::setRgb(aQStack_38,0x30,0x8c,0xc6,0xff);
  QBrush::QBrush(aQStack_11c,aQStack_38,1);
  QPalette::setBrush();
  QBrush::~QBrush(aQStack_11c);
  QColor::setRgb(aQStack_38,0x91,0x8d,0x7e,0xff);
  QBrush::QBrush(aQStack_11c,aQStack_38,1);
  QPalette::setBrush();
  QBrush::~QBrush(aQStack_11c);
  return;
}
