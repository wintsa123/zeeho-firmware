// 功能：QPalette：设置 ColorGroup。
// 名称：setColorGroup
// 地址：0x41aeba1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::setColorGroup(QPalette::ColorGroup, QBrush const&, QBrush const&, QBrush const&, QBrush
   const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&, QBrush const&) */

void __thiscall
QPalette::setColorGroup
          (QPalette *this,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,int *param_10,
          undefined4 param_11)

{
  QBrush aQStack_78 [4];
  QBrush aQStack_74 [4];
  QBrush aQStack_70 [4];
  QBrush aQStack_6c [4];
  QBrush aQStack_68 [4];
  QBrush aQStack_64 [4];
  QBrush aQStack_60 [4];
  QBrush aQStack_5c [4];
  QColor aQStack_58 [16];
  QColor aQStack_48 [16];
  QColor aQStack_38 [20];

  QColor::QColor(aQStack_58,(QColor *)(*param_10 + 8));
  QColor::QColor(aQStack_48,(QColor *)(*param_4 + 8));
  FUN_41aeb3cc(aQStack_38,aQStack_58,aQStack_48);
  QBrush::QBrush(aQStack_78,aQStack_38,1);
  QColor::QColor(aQStack_58,(QColor *)(*param_4 + 8));
  QColor::QColor(aQStack_48,(QColor *)(*param_5 + 8));
  FUN_41aeb3cc(aQStack_38,aQStack_58,aQStack_48);
  QBrush::QBrush(aQStack_74,aQStack_38,1);
  QColor::setRgb(aQStack_48,0xff,0xff,0xdc,0xff);
  QColor::setRgb(aQStack_38,0,0,0,0xff);
  QBrush::QBrush(aQStack_70,2,1);
  QBrush::QBrush(aQStack_6c,0xf,1);
  QBrush::QBrush(aQStack_68,3,1);
  QBrush::QBrush(aQStack_64,9,1);
  QBrush::QBrush(aQStack_60,0xb,1);
  QBrush::QBrush(aQStack_5c,aQStack_48,1);
  QBrush::QBrush((QBrush *)aQStack_58,aQStack_38,1);
  setColorGroup(this,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                aQStack_78,param_11,aQStack_74,param_8,aQStack_70,aQStack_6c,aQStack_68,aQStack_64,
                aQStack_60,aQStack_5c,aQStack_58);
  QBrush::~QBrush((QBrush *)aQStack_58);
  QBrush::~QBrush(aQStack_5c);
  QBrush::~QBrush(aQStack_60);
  QBrush::~QBrush(aQStack_64);
  QBrush::~QBrush(aQStack_68);
  QBrush::~QBrush(aQStack_6c);
  QBrush::~QBrush(aQStack_70);
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xf | (*(uint *)(this + 4) >> 4 & 0xfff0fff) << 4;
  QBrush::~QBrush(aQStack_74);
  QBrush::~QBrush(aQStack_78);
  return;
}
