// 功能：SetupControl：读取 SetupPage。
// 名称：getSetupPage
// 地址：0x66cd0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::getSetupPage(QString) */

SetupControl * __thiscall SetupControl::getSetupPage(SetupControl *this,undefined4 param_2)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  int iVar3;
  QList *pQVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_48;
  QDebug aQStack_44 [4];
  undefined4 *local_40;
  int local_3c [2];
  undefined4 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  getSetupMenu((SetupControl *)local_3c);
  if (local_3c[0] == 0) {
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0xd7;
    local_2c = "src/setupcore/setupcontrol.cpp";
    local_28 = "static QSharedPointer<SetupPage> SetupControl::getSetupPage(QString)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setup menu is NULL!,get exeFunc failed.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_40);
  }
  local_48 = &QListData::shared_null;
  QString::split((QDebug *)&local_40,param_2,0x2e,1,1);
  if (local_48 != local_40) {
    QList<QString>::QList((QList *)&local_34);
    puVar1 = local_48;
    local_48 = local_34;
    local_34 = puVar1;
    QList<QString>::~QList((QList<QString> *)&local_34);
  }
  QList<QString>::~QList((QList<QString> *)&local_40);
  local_34 = (undefined4 *)0x1;
  uStack_30 = 0xdd;
  local_2c = "src/setupcore/setupcontrol.cpp";
  local_28 = "static QSharedPointer<SetupPage> SetupControl::getSetupPage(QString)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Get page name is:");
  QList<QString>::value((int)&local_40);
  QDebug::operator<<(pQVar2,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  QDebug::~QDebug(aQStack_44);
  iVar5 = 0;
  QList<QString>::value((int)&local_40);
  local_34 = (undefined4 *)0x0;
  uStack_30 = 0;
  iVar6 = *(int *)(*(int *)(local_3c[0] + 8) + 0xc);
  if (iVar6 != 0) {
    do {
      iVar3 = operator<((QString *)(iVar6 + 0xc),(QString *)&local_40);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar6 + 4);
        iVar5 = iVar6;
      }
      else {
        iVar3 = *(int *)(iVar6 + 8);
      }
      iVar6 = iVar3;
    } while (iVar3 != 0);
    if ((iVar5 != 0) &&
       (iVar6 = operator<((QString *)&local_40,(QString *)(iVar5 + 0xc)), iVar6 == 0)) {
      pQVar4 = (QList *)(iVar5 + 0x10);
      goto LAB_00066e0e;
    }
  }
  pQVar4 = (QList *)&local_34;
LAB_00066e0e:
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)this,(QSharedPointer *)pQVar4);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_34);
  QString::~QString((QString *)&local_40);
  if (*(int *)this == 0) {
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0xe2;
    local_2c = "src/setupcore/setupcontrol.cpp";
    local_28 = "static QSharedPointer<SetupPage> SetupControl::getSetupPage(QString)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setup get page err,get exeFunc failed.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_40);
  }
  QList<QString>::~QList((QList<QString> *)&local_48);
  QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)local_3c);
  return this;
}
