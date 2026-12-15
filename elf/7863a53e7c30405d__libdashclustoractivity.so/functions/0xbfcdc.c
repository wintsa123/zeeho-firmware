// 功能：DashTheme01::slot_startPhoneAppOta：收到 OTA 启动通知，当参数为 1 时打印 ota start；若父控件的页面状态字段 +0x198 不等于 5，则构造含 "ota_v2" 的 QStringList 作为 QVariant 参数，经虚表偏移 200 的接口以参数 5 调用并跳转 OTA 页面，否则打印 ota condition failed。
// 名称：slot_startPhoneAppOta
// 地址：0xbfcdc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_startPhoneAppOta(int) */

void __thiscall DashTheme01::slot_startPhoneAppOta(DashTheme01 *this,int param_1)

{
  QDebug *pQVar1;
  code *pcVar2;
  int *piVar3;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString *local_58;
  undefined4 local_54;
  undefined4 local_50 [2];
  undefined4 local_48;
  int local_40 [2];
  char *local_38;
  char *local_34;
  char *local_30;

  local_40[0] = 1;
  local_40[1] = 0x11e;
  local_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_34 = "void DashTheme01::slot_startPhoneAppOta(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)local_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_50);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startPhoneAppOta");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)local_50);
  QString::~QString((QString *)&local_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  if (param_1 == 1) {
    local_40[1] = 0x122;
    local_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_34 = "void DashTheme01::slot_startPhoneAppOta(int)";
    local_30 = "default";
    local_40[0] = param_1;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x122);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startPhoneAppOta");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ota start...");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)local_50);
    QString::~QString((QString *)&local_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    piVar3 = *(int **)(*(int *)(this + 4) + 8);
    if ((piVar3 != (int *)0x0) && (piVar3[0x66] != 5)) {
      local_40[0] = 1;
      local_40[1] = 0x126;
      local_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_34 = "void DashTheme01::slot_startPhoneAppOta(int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_50);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_50);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x126);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startPhoneAppOta");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"jump to ota");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString((QString *)local_50);
      QString::~QString((QString *)&local_58);
      QDateTime::~QDateTime(aQStack_5c);
      QDebug::~QDebug(aQStack_60);
      QString::QString((QString *)local_40,"ota_v2");
      local_54 = 1;
      local_58 = (QString *)local_40;
      QList<QString>::QList(aQStack_5c,(QString *)local_40,1);
      QString::~QString((QString *)local_40);
      local_48 = 0x80000000;
      local_50[0] = 0;
      qVariantSetValue<QList<QString>>((QVariant *)local_50,(QList *)aQStack_5c);
      pcVar2 = *(code **)(*piVar3 + 200);
      QVariant::QVariant((QVariant *)local_40,(QVariant *)local_50);
      (*pcVar2)(piVar3,5,(QString *)local_40);
      QVariant::~QVariant((QVariant *)local_40);
      QVariant::~QVariant((QVariant *)local_50);
      QList<QString>::~QList((QList<QString> *)aQStack_5c);
    }
  }
  else {
    local_40[0] = 1;
    local_40[1] = 0x130;
    local_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_34 = "void DashTheme01::slot_startPhoneAppOta(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x130);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startPhoneAppOta");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ota condition failed.");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)local_50);
    QString::~QString((QString *)&local_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
  }
  return;
}
