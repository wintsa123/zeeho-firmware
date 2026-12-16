// 功能：Parklines 按钮按下槽：把按钮名称 "0"~"3" 解析为线条索引写入 this+0x34，未匹配时保持原值，并清除状态字节 bit0。
// 名称：btnPressed
// 地址：0x87624
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::btnPressed(QString) */

void __thiscall Parklines::btnPressed(Parklines *this,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString aQStack_20 [4];
  QString aQStack_1c [4];

  QString::QString(aQStack_20,"%1");
  QString::arg(aQStack_1c,aQStack_20,0,0,0,10,0x20);
  iVar1 = operator==(param_2,aQStack_1c);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  if (iVar1 == 0) {
    QString::QString(aQStack_20,"%1");
    QString::arg(aQStack_1c,aQStack_20,1,0,0,10,0x20);
    iVar1 = operator==(param_2,aQStack_1c);
    QString::~QString(aQStack_1c);
    QString::~QString(aQStack_20);
    if (iVar1 == 0) {
      QString::QString(aQStack_20,"%1");
      QString::arg(aQStack_1c,aQStack_20,2,0,0,10,0x20);
      iVar1 = operator==(param_2,aQStack_1c);
      QString::~QString(aQStack_1c);
      QString::~QString(aQStack_20);
      if (iVar1 == 0) {
        QString::QString(aQStack_20,"%1");
        QString::arg(aQStack_1c,aQStack_20,3,0,0,10,0x20);
        iVar1 = operator==(param_2,aQStack_1c);
        QString::~QString(aQStack_1c);
        QString::~QString(aQStack_20);
        if (iVar1 == 0) goto LAB_00087676;
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(this + 0x34) = uVar2;
LAB_00087676:
  this[0x38] = (Parklines)((byte)this[0x38] & 0xfe);
  return;
}
