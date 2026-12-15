// 功能：EasyConnectModuleImpl::ruleTriggerAvailable：按 param_1 启用/禁用 easyconnect 入口（ImplicitSource action=3，true→子动作 1、false→子动作 2），并在 ImplicitRuleTrigger 弱引用有效时触发规则。
// 名称：ruleTriggerAvailable
// 地址：0x2b254
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::ruleTriggerAvailable(bool) */

void __thiscall
EasyConnectModuleImpl::ruleTriggerAvailable(EasyConnectModuleImpl *this,bool param_1)

{
  ImplicitSource *pIVar1;
  undefined4 local_3c;
  undefined4 uStack_38;
  int *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_3c = 0;
  uStack_38 = 0;
  local_2c = (undefined4 *)0x1;
  if (param_1) {
    local_28 = (int *)0x2b9;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::ruleTriggerAvailable(bool)";
    local_1c = "default";
    QMessageLogger::debug((char *)&local_2c,"[QT][EasyConnectModule]EnableEntry easyconnect\n");
    QString::QString((QString *)&local_34,"easyconnect");
    local_2c = (undefined4 *)0x0;
    local_28 = (int *)0x0;
    pIVar1 = operator_new(0x14);
    spappframework::ImplicitSource::ImplicitSource
              (pIVar1,(QString *)&local_34,3,1,(QSharedPointer<SysEvent> *)&local_2c);
    QSharedPointer<spappframework::ImplicitSource>::reset
              ((QSharedPointer<spappframework::ImplicitSource> *)&local_3c,pIVar1);
  }
  else {
    local_28 = (int *)0x2bc;
    local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_20 = "void EasyConnectModuleImpl::ruleTriggerAvailable(bool)";
    local_1c = "default";
    QMessageLogger::debug((char *)&local_2c,"[QT][EasyConnectModule]DisableEntry easyconnect\n");
    QString::QString((QString *)&local_34,"easyconnect");
    local_2c = (undefined4 *)0x0;
    local_28 = (int *)0x0;
    pIVar1 = operator_new(0x14);
    spappframework::ImplicitSource::ImplicitSource
              (pIVar1,(QString *)&local_34,3,2,(QSharedPointer<SysEvent> *)&local_2c);
    QSharedPointer<spappframework::ImplicitSource>::reset
              ((QSharedPointer<spappframework::ImplicitSource> *)&local_3c,pIVar1);
  }
  QSharedPointer<SysEvent>::~QSharedPointer((QSharedPointer<SysEvent> *)&local_2c);
  QString::~QString((QString *)&local_34);
  spappframework::ImplicitRuleTrigger::self();
  local_34 = local_28;
  local_30 = local_2c;
  if (local_28 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(local_28);
  }
  QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRuleTrigger> *)&local_2c);
  if (((local_34 != (int *)0x0) && (local_34[1] != 0)) && (local_30 != (undefined4 *)0x0)) {
    (**(code **)*local_30)(local_30,(QSharedPointer<spappframework::ImplicitSource> *)&local_3c);
  }
  QWeakPointer<spappframework::ImplicitRuleTrigger>::~QWeakPointer
            ((QWeakPointer<spappframework::ImplicitRuleTrigger> *)&local_34);
  QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer
            ((QSharedPointer<spappframework::ImplicitSource> *)&local_3c);
  return;
}
