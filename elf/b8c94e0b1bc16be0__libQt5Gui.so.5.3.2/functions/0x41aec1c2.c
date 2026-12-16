// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aec1c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette(QColor const&, QColor const&) */

QPalette * __thiscall QPalette::QPalette(QPalette *this,QColor *param_1,QColor *param_2)

{
  QBrush *pQVar1;
  int iStack_6c;
  int iStack_68;
  int local_64;
  QBrush aQStack_60 [4];
  QBrush aQStack_5c [4];
  QBrush aQStack_58 [4];
  QBrush aQStack_54 [4];
  QBrush aQStack_50 [4];
  QBrush aQStack_4c [4];
  QBrush aQStack_48 [4];
  QBrush aQStack_44 [4];
  QBrush aQStack_40 [4];
  QBrush aQStack_3c [4];
  undefined1 auStack_38 [20];

  init(this);
  QColor::getHsv(param_2,&iStack_6c,&iStack_68,&local_64,(int *)0x0);
  QBrush::QBrush(aQStack_60,param_2,1);
  QBrush::QBrush(aQStack_5c,3,1);
  QBrush::QBrush(aQStack_58,2,1);
  pQVar1 = aQStack_58;
  if (0x80 < local_64) {
    pQVar1 = aQStack_5c;
  }
  QBrush::QBrush(aQStack_54,pQVar1);
  pQVar1 = aQStack_58;
  if (local_64 < 0x81) {
    pQVar1 = aQStack_5c;
  }
  QBrush::QBrush(aQStack_50,pQVar1);
  QBrush::QBrush(aQStack_4c,4,1);
  QBrush::QBrush(aQStack_48,param_1,1);
  QColor::dark((int)auStack_38);
  QBrush::QBrush(aQStack_44,auStack_38,1);
  QColor::dark((int)auStack_38);
  QBrush::QBrush(aQStack_40,auStack_38,1);
  QColor::light((int)auStack_38);
  QBrush::QBrush(aQStack_3c,auStack_38,1);
  setColorGroup(this,2,aQStack_50,aQStack_48,aQStack_3c,aQStack_44,aQStack_40,aQStack_50,aQStack_5c,
                aQStack_54,aQStack_60);
  setColorGroup(this,0,aQStack_50,aQStack_48,aQStack_3c,aQStack_44,aQStack_40,aQStack_50,aQStack_5c,
                aQStack_54,aQStack_60);
  setColorGroup(this,1,aQStack_4c,aQStack_48,aQStack_3c,aQStack_44,aQStack_40,aQStack_4c,aQStack_5c,
                aQStack_54,aQStack_60);
  QBrush::~QBrush(aQStack_3c);
  QBrush::~QBrush(aQStack_40);
  QBrush::~QBrush(aQStack_44);
  QBrush::~QBrush(aQStack_48);
  QBrush::~QBrush(aQStack_4c);
  QBrush::~QBrush(aQStack_50);
  QBrush::~QBrush(aQStack_54);
  QBrush::~QBrush(aQStack_58);
  QBrush::~QBrush(aQStack_5c);
  QBrush::~QBrush(aQStack_60);
  return this;
}
