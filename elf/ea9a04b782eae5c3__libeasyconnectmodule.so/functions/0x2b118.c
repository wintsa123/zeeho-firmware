// 功能：EasyConnectModuleImpl::ruleTriggerActivity：按 param_2 选择停止（action=2）或启动（action=1）easyconnect 活动，构造 ImplicitSource（名称 easyconnect、规则原因 param_3）并通过 ImplicitRuleTrigger::self() 触发。
// 名称：ruleTriggerActivity
// 地址：0x2b118
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::ruleTriggerActivity(bool, RULE_REASON) */

void __thiscall
EasyConnectModuleImpl::ruleTriggerActivity(undefined4 param_1,int param_2,undefined1 param_3)

{
  ImplicitSource *pIVar1;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34 = 0;
  uStack_30 = 0;
  local_2c = (undefined4 *)0x1;
  if (param_2 == 0) {
    local_28 = 0x2af;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::ruleTriggerActivity(bool, ecRuleReason)";
    local_1c = "default";
    QMessageLogger::debug
              ((char *)&local_2c,
               "[QT][EasyConnectModule][easyconnect]----------Stop easyconnect Activity\n");
    QString::QString(aQStack_38,"easyconnect");
    local_2c = (undefined4 *)0x0;
    local_28 = 0;
    pIVar1 = operator_new(0x14);
    spappframework::ImplicitSource::ImplicitSource
              (pIVar1,aQStack_38,2,param_3,(QSharedPointer<SysEvent> *)&local_2c);
    QSharedPointer<spappframework::ImplicitSource>::reset
              ((QSharedPointer<spappframework::ImplicitSource> *)&local_34,pIVar1);
  }
  else {
    local_28 = 0x2ac;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::ruleTriggerActivity(bool, ecRuleReason)";
    local_1c = "default";
    QMessageLogger::debug
              ((char *)&local_2c,
               "[QT][EasyConnectModule][easyconnect]----------Start easyconnect Activity\n");
    QString::QString(aQStack_38,"easyconnect");
    local_2c = (undefined4 *)0x0;
    local_28 = 0;
    pIVar1 = operator_new(0x14);
    spappframework::ImplicitSource::ImplicitSource
              (pIVar1,aQStack_38,1,param_3,(QSharedPointer<SysEvent> *)&local_2c);
    QSharedPointer<spappframework::ImplicitSource>::reset
              ((QSharedPointer<spappframework::ImplicitSource> *)&local_34,pIVar1);
  }
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_2c);
  QString::~QString(aQStack_38);
  spappframework::ImplicitRuleTrigger::self();
  (**(code **)*local_2c)(local_2c,(QSharedPointer<spappframework::ImplicitSource> *)&local_34);
  QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRuleTrigger> *)&local_2c);
  QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitSource> *)&local_34);
  return;
}
