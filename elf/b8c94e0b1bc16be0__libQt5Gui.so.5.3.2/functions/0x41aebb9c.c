// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::getHsv、QBrush::QBrush、QColor::dark、QColor::light、QPalette::setColorGroup，根据条件分支处理。
// 名称：FUN_41aebb9c
// 地址：0x41aebb9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aebb9c(QPalette *param_1,QColor *param_2)

{
  QBrush *pQVar1;
  int iStack_64;
  int iStack_60;
  int local_5c;
  QBrush aQStack_58 [4];
  QBrush aQStack_54 [4];
  QBrush aQStack_50 [4];
  QBrush aQStack_4c [4];
  QBrush aQStack_48 [4];
  QBrush aQStack_44 [4];
  QBrush aQStack_40 [4];
  QBrush aQStack_3c [4];
  undefined1 auStack_38 [20];

  QColor::getHsv(param_2,&iStack_64,&iStack_60,&local_5c,(int *)0x0);
  QBrush::QBrush(aQStack_58,3,1);
  QBrush::QBrush(aQStack_54,2,1);
  if (local_5c < 0x81) {
    pQVar1 = aQStack_54;
  }
  else {
    pQVar1 = aQStack_58;
  }
  QBrush::QBrush(aQStack_50,pQVar1);
  if (local_5c < 0x81) {
    pQVar1 = aQStack_58;
  }
  else {
    pQVar1 = aQStack_54;
  }
  QBrush::QBrush(aQStack_4c,pQVar1);
  QBrush::QBrush(aQStack_48,param_2,1);
  QColor::dark((int)auStack_38);
  QBrush::QBrush(aQStack_44,auStack_38,1);
  QColor::dark((int)auStack_38);
  QBrush::QBrush(aQStack_40,auStack_38,1);
  QColor::light((int)auStack_38);
  QBrush::QBrush(aQStack_3c,auStack_38,1);
  QPalette::setColorGroup
            (param_1,0,aQStack_4c,aQStack_48,aQStack_3c,aQStack_44,aQStack_40,aQStack_4c,aQStack_58,
             aQStack_50,aQStack_48);
  QPalette::setColorGroup
            (param_1,2,aQStack_4c,aQStack_48,aQStack_3c,aQStack_44,aQStack_40,aQStack_4c,aQStack_58,
             aQStack_50,aQStack_48);
  QPalette::setColorGroup
            (param_1,1,aQStack_44,aQStack_48,aQStack_3c,aQStack_44,aQStack_40,aQStack_44,aQStack_58,
             aQStack_48,aQStack_48);
  QBrush::~QBrush(aQStack_3c);
  QBrush::~QBrush(aQStack_40);
  QBrush::~QBrush(aQStack_44);
  QBrush::~QBrush(aQStack_48);
  QBrush::~QBrush(aQStack_4c);
  QBrush::~QBrush(aQStack_50);
  QBrush::~QBrush(aQStack_54);
  QBrush::~QBrush(aQStack_58);
  return;
}
