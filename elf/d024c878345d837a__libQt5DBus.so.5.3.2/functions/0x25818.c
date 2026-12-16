// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_timeout_get_enabled、QMutex::lock、QThread::currentThread、QObject::thread、dbus_timeout_get_interval，操作全局量 LAB_00025866，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025818
// 地址：0x25818
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025818(undefined4 param_1,QObject *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QEvent *pQVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  QObject *local_24;
  QObject *pQStack_20;
  undefined4 local_1c;

  local_24 = param_2;
  pQStack_20 = (QObject *)param_3;
  local_1c = param_4;
  iVar1 = dbus_timeout_get_enabled();
  if (iVar1 == 0) {
    return 1;
  }
  pQStack_20 = param_2 + 0x2c;
  local_1c = 0x32;
  local_24 = param_2;
  QMutex::lock();
  if (QCoreApplication::self != 0) {
    iVar1 = QThread::currentThread();
    iVar2 = QObject::thread();
    if (iVar1 == iVar2) {
      uVar3 = dbus_timeout_get_interval(param_1);
      uVar3 = FUN_000257f4(param_2,param_1,uVar3);
      goto LAB_00025866;
    }
  }
  pQVar4 = operator_new(0x1c);
  FUN_0002aa94();
  *(undefined4 *)(pQVar4 + 0x18) = 0;
  uVar3 = dbus_timeout_get_interval(param_1);
  if (**(uint **)(param_2 + 0x38) < 2) {
    puVar5 = (undefined4 *)QListData::append();
  }
  else {
    puVar5 = (undefined4 *)FUN_0002b392(param_2 + 0x38,0x7fffffff,1);
  }
  puVar6 = operator_new(8);
  *puVar6 = param_1;
  puVar6[1] = uVar3;
  *puVar5 = puVar6;
  QCoreApplication::postEvent(param_2,pQVar4,0);
  uVar3 = 1;
LAB_00025866:
  FUN_0002ab4c(&local_24);
  return uVar3;
}
