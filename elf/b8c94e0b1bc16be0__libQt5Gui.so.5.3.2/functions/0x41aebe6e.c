// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aebe6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette(QColor const&, QColor const&, QColor const&, QColor const&, QColor const&,
   QColor const&, QColor const&) */

QPalette * __thiscall
QPalette::QPalette(QPalette *this,QColor *param_1,QColor *param_2,QColor *param_3,QColor *param_4,
                  QColor *param_5,QColor *param_6,QColor *param_7)

{
  QBrush aQStack_44 [4];
  QBrush aQStack_40 [4];
  QBrush aQStack_3c [4];
  QBrush aQStack_38 [4];
  QBrush aQStack_34 [4];
  QBrush aQStack_30 [4];
  QBrush aQStack_2c [8];

  init(this);
  QBrush::QBrush(aQStack_44,param_2,1);
  QBrush::QBrush(aQStack_40,param_3,1);
  QBrush::QBrush(aQStack_3c,param_1,1);
  QBrush::QBrush(aQStack_38,param_4,1);
  QBrush::QBrush(aQStack_34,param_5,1);
  QBrush::QBrush(aQStack_30,param_6,1);
  QBrush::QBrush(aQStack_2c,param_7,1);
  setColorGroup(this,5,aQStack_3c,aQStack_44,aQStack_40,aQStack_38,aQStack_34,aQStack_30,aQStack_40,
                aQStack_2c,aQStack_44);
  QBrush::~QBrush(aQStack_2c);
  QBrush::~QBrush(aQStack_30);
  QBrush::~QBrush(aQStack_34);
  QBrush::~QBrush(aQStack_38);
  QBrush::~QBrush(aQStack_3c);
  QBrush::~QBrush(aQStack_40);
  QBrush::~QBrush(aQStack_44);
  return this;
}
