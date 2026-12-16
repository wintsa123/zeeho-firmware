// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_setItem6
// 地址：0x208d4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::m_signal_setItem6(_tStrInfo_SetIt6) */

void IpcModule::m_signal_setItem6
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *local_10;
  undefined4 *puStack_c;

  puStack_c = &local_1c;
  local_10 = (void *)0x0;
  local_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,9,&local_10);
  return;
}
