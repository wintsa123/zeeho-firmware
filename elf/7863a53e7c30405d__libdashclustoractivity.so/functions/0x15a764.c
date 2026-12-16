// 功能：析构 WifiConnect 对象。
// 名称：~WifiConnect
// 地址：0x15a764
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::~WifiConnect() */

WifiConnect * __thiscall WifiConnect::~WifiConnect(WifiConnect *this)

{
  QDebug *pQVar1;
  ItemStyle *pIVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_0212ea18;
  local_24 = 1;
  uStack_20 = 0x28;
  *(undefined ***)this = &PTR_metaObject_0212e8d4;
  local_1c = "../Menu/MenuSet/connection/wificonnect.cpp";
  local_18 = "virtual WifiConnect::~WifiConnect()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~WifiConnect");
  QDebug::operator<<(pQVar1,0x28);
  QDebug::~QDebug(aQStack_28);
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 0x10))();
  }
  if (*(int **)(this + 0x108) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x108) + 0x10))();
  }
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
    QFont::~QFont((QFont *)(pIVar2 + 0x10c));
    QFont::~QFont((QFont *)(pIVar2 + 0xb4));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0x114);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb4);
  if (pIVar2 != (ItemStyle *)0x0) {
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0xb0));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0xac));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x98));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x94));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xc4);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb8);
  if (pIVar2 != (ItemStyle *)0x0) {
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x98));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x94));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xac);
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  QTimer::~QTimer((QTimer *)(this + 0x168));
  QTimer::~QTimer((QTimer *)(this + 0x150));
  QTimer::~QTimer((QTimer *)(this + 0x138));
  QTimer::~QTimer((QTimer *)(this + 0x120));
  QString::~QString((QString *)(this + 0x110));
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0xe8));
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 200));
  QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)(this + 0xc4));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
