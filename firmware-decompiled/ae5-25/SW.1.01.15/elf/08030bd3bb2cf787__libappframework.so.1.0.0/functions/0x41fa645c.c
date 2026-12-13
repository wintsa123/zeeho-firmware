// 功能：发出 ModuleManagerImpl 的 moduleStateChanged 信号。
// 名称：moduleStateChanged
// 地址：0x41fa645c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::moduleStateChanged(QString const&,
   spappframework::ModuleManager::ModuleState) */

void spappframework::ModuleManagerImpl::moduleStateChanged(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
