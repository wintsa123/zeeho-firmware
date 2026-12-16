// 功能：SetupControl::exeAllSetting：遍历设置菜单哈希，跳过禁用项，读取每项当前值 getItemSetting 后调用 exeItemSetting 执行全部设置。
// 名称：exeAllSetting
// 地址：0x672f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::exeAllSetting() */

undefined4 SetupControl::exeAllSetting(void)

{
  Node *pNVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  RefCount *local_74;
  QDebug aQStack_70 [4];
  int local_6c;
  RefCount *local_68;
  int local_64 [2];
  Node *local_5c;
  Node *local_58;
  Node *pNStack_54;
  QDebug aQStack_50 [16];
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  getSetupMenu((SetupControl *)local_64);
  if (local_64[0] == 0) {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0xb8;
    local_38 = "src/setupcore/setupcontrol.cpp";
    local_34 = "static int SetupControl::exeAllSetting()";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setup menu get failed. exe all settting failed.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    uVar5 = 0xffffffff;
    QDebug::~QDebug(aQStack_50);
  }
  else {
    local_74 = (RefCount *)&QArrayData::shared_null;
    QHashIterator<QString,QVariant>::QHashIterator
              ((QHashIterator<QString,QVariant> *)&local_5c,(QHash *)(local_64[0] + 0xc));
    loadDisableList(false);
    while (pNVar1 = local_58, local_5c != local_58) {
      local_58 = (Node *)QHashData::nextNode(local_58);
      pNStack_54 = pNVar1;
      QString::operator=((QString *)&local_74,(QString *)(pNVar1 + 8));
      local_40 = local_74;
      QtPrivate::RefCount::ref(local_74);
      iVar3 = checkDisableState((QString *)&local_40);
      QString::~QString((QString *)&local_40);
      if (iVar3 == 0) {
        local_40 = local_74;
        QtPrivate::RefCount::ref(local_74);
        getItemSetting((SetupControl *)aQStack_50,(QString *)&local_40);
        QString::~QString((QString *)&local_40);
        local_40 = (RefCount *)0x1;
        uStack_3c = 200;
        local_38 = "src/setupcore/setupcontrol.cpp";
        local_34 = "static int SetupControl::exeAllSetting()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"key");
        piVar4 = (int *)QDebug::operator<<(pQVar2,(QString *)&local_74);
        local_6c = *piVar4;
        *(int *)(local_6c + 0xc) = *(int *)(local_6c + 0xc) + 1;
        ::operator<<((QDebug *)&local_68,(QDebug *)&local_6c,(QVariant *)aQStack_50);
        QDebug::~QDebug((QDebug *)&local_68);
        QDebug::~QDebug((QDebug *)&local_6c);
        QDebug::~QDebug(aQStack_70);
        local_68 = local_74;
        QtPrivate::RefCount::ref(local_74);
        QVariant::QVariant((QVariant *)&local_40,(QVariant *)aQStack_50);
        exeItemSetting((QDebug *)&local_68,(QString *)&local_40);
        QVariant::~QVariant((QVariant *)&local_40);
        QString::~QString((QString *)&local_68);
        QVariant::~QVariant((QVariant *)aQStack_50);
      }
      else {
        local_40 = (RefCount *)0x1;
        uStack_3c = 0xcb;
        local_38 = "src/setupcore/setupcontrol.cpp";
        local_34 = "static int SetupControl::exeAllSetting()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupcontrol.cpp]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_74);
        QDebug::operator<<(pQVar2,"is disable,do nothing");
        QDebug::~QDebug(aQStack_50);
      }
    }
    uVar5 = 0;
    QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)&local_5c);
    QString::~QString((QString *)&local_74);
  }
  QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)local_64);
  return uVar5;
}
