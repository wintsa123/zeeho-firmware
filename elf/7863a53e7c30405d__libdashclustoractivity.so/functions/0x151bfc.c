// 功能：析构 BtPhone 对象。
// 名称：~BtPhone
// 地址：0x151bfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::~BtPhone() */

BtPhone * __thiscall BtPhone::~BtPhone(BtPhone *this)

{
  QDebug *pQVar1;
  ItemStyle *pIVar2;
  TitleStateStyle *pTVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_0212e6f8;
  local_24 = 1;
  uStack_20 = 0x18;
  *(undefined ***)this = &PTR_metaObject_0212e5b4;
  local_1c = "../Menu/MenuSet/connection/btphone.cpp";
  local_18 = "virtual BtPhone::~BtPhone()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone::~BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~BtPhone");
  QDebug::operator<<(pQVar1,0x18);
  QDebug::~QDebug(aQStack_28);
  pIVar2 = *(ItemStyle **)(this + 0xac);
  if (pIVar2 != (ItemStyle *)0x0) {
    QString::~QString((QString *)(pIVar2 + 0xcc));
    QString::~QString((QString *)(pIVar2 + 200));
    QFont::~QFont((QFont *)(pIVar2 + 0xa0));
    QFont::~QFont((QFont *)(pIVar2 + 0x98));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xe0);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb0);
  if (pIVar2 != (ItemStyle *)0x0) {
    QString::~QString((QString *)(pIVar2 + 0x98));
    QString::~QString((QString *)(pIVar2 + 0x94));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xac);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb4);
  if (pIVar2 != (ItemStyle *)0x0) {
    QFont::~QFont((QFont *)(pIVar2 + 0x10c));
    QFont::~QFont((QFont *)(pIVar2 + 0xb4));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0x114);
  }
  pTVar3 = *(TitleStateStyle **)(this + 0xb8);
  if (pTVar3 != (TitleStateStyle *)0x0) {
    TitleStateStyle::~TitleStateStyle(pTVar3);
    operator_delete(pTVar3,0xac);
  }
  pTVar3 = *(TitleStateStyle **)(this + 0xbc);
  if (pTVar3 != (TitleStateStyle *)0x0) {
    TitleStateStyle::~TitleStateStyle(pTVar3);
    operator_delete(pTVar3,0xac);
  }
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 0x10))();
  }
  if (*(int **)(this + 0xe8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xe8) + 0x10))();
  }
  QString::~QString((QString *)(this + 0xe0));
  QList<_BTAddr>::~QList((QList<_BTAddr> *)(this + 200));
  QList<_BtBondedDeviceInfo>::~QList((QList<_BtBondedDeviceInfo> *)(this + 0xc4));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
