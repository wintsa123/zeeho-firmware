// 功能：CfEasyConnectActivity：注册 ImplicitRule。
// 名称：registerImplicitRule
// 地址：0x49b90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::registerImplicitRule() */

void CfEasyConnectActivity::registerImplicitRule(void)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  int iVar3;
  code *pcVar4;
  uint *local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x67;
  local_30 = "cfeasyconnectactivity.cpp";
  local_2c = "void CfEasyConnectActivity::registerImplicitRule()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[cfeasyconnectactivity]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"registerImplicitRule");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x67);
  QDebug::operator<<(pQVar2,"run");
  QDebug::~QDebug((QDebug *)&local_40);
  spappframework::ImplicitRuleManager::self();
  local_4c = &QListData::shared_null;
  QString::QString(aQStack_48,"easyconnect");
  QString::QString(aQStack_44,"cfeasyconnect");
  spappframework::ImplicitRule::ImplicitRule
            ((ImplicitRule *)&local_38,aQStack_48,3,2,aQStack_44,0,0);
  QList<spappframework::ImplicitRule>::append
            ((QList<spappframework::ImplicitRule> *)&local_4c,(ImplicitRule *)&local_38);
  spappframework::ImplicitRule::~ImplicitRule((ImplicitRule *)&local_38);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  for (iVar3 = 0; puVar1 = local_40, iVar3 < (int)(local_4c[3] - local_4c[2]); iVar3 = iVar3 + 1) {
    pcVar4 = *(code **)*local_40;
    if (1 < *local_4c) {
      QList<spappframework::ImplicitRule>::detach_helper((int)&local_4c);
    }
    (*pcVar4)(puVar1,local_4c[local_4c[2] + iVar3 + 4]);
  }
  local_38 = 1;
  uStack_34 = 0x84;
  local_30 = "cfeasyconnectactivity.cpp";
  local_2c = "void CfEasyConnectActivity::registerImplicitRule()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_44,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[cfeasyconnectactivity]");
  QDebug::operator<<(pQVar2,"CfEasyConnect::registerImplicitRule : out\n");
  QDebug::~QDebug((QDebug *)aQStack_44);
  QList<spappframework::ImplicitRule>::~QList((QList<spappframework::ImplicitRule> *)&local_4c);
  if (local_3c != 0) {
    FUN_000493fc();
  }
  return;
}
