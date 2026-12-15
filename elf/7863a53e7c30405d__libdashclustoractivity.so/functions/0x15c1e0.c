// 功能：OTA 跳转页面槽：界面可见时把版本信息 QString 列表通过 QVariant 设置到 DashTheme04 主题页面并跳转。
// 名称：slot_otaSkipPage
// 地址：0x15c1e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_otaSkipPage() */

void __thiscall WifiConnect::slot_otaSkipPage(WifiConnect *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  code *pcVar4;
  QList aQStack_54 [4];
  QString *local_50;
  undefined4 local_4c;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar1 = QWidget::isVisible((QWidget *)this);
  if (((iVar1 != 0) && (*(int *)(this + 0x19c) != 0)) && (*(int *)(this + 0x184) != 0)) {
    local_38 = 1;
    uStack_34 = 0x2e8;
    local_30 = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_2c = "void WifiConnect::slot_otaSkipPage()";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<((QDebug *)local_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WifiConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_otaSkipPage");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_otaSkipPage");
    QDebug::operator<<(pQVar2,0x2e8);
    QDebug::~QDebug((QDebug *)local_48);
    QString::fromStdString((QString *)&local_38,(string *)(this + 0x198));
    QString::fromStdString((QString *)&uStack_34,(string *)(this + 0x180));
    local_4c = 2;
    local_50 = (QString *)&local_38;
    QList<QString>::QList(aQStack_54,(QString *)&local_38,2);
    QString::~QString((QString *)&uStack_34);
    QString::~QString((QString *)&local_38);
    local_40 = 0x80000000;
    local_48[0] = 0;
    qVariantSetValue<QList<QString>>((QVariant *)local_48,aQStack_54);
    iVar1 = DashTheme04::getInstance((QWidget *)0x0);
    piVar3 = *(int **)(*(int *)(iVar1 + 4) + 8);
    pcVar4 = *(code **)(*piVar3 + 200);
    QVariant::QVariant((QVariant *)&local_38,(QVariant *)local_48);
    (*pcVar4)(piVar3,5,(QString *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    *(undefined4 *)(this + 0x19c) = 0;
    **(undefined1 **)(this + 0x198) = 0;
    *(undefined4 *)(this + 0x184) = 0;
    **(undefined1 **)(this + 0x180) = 0;
    (**(code **)(*(int *)this + 0x104))(this);
    QVariant::~QVariant((QVariant *)local_48);
    QList<QString>::~QList((QList<QString> *)aQStack_54);
  }
  return;
}
