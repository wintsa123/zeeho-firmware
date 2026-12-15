// 功能：Qt 插件实例入口：首次调用时以静态 QPointer 懒创建 BlueToothModulePlugin 单例并注册退出析构，随后返回有效单例指针。
// 名称：qt_plugin_instance
// 地址：0x44924
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  BlueToothModulePlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_00082ea4;
  DataMemoryBarrier(0x1b);
  if (((DAT_00082ea4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00082ea4), iVar1 != 0)) {
    DAT_00082ea8 = uVar2 & 1;
    DAT_00082eac = uVar2 & 1;
    __cxa_guard_release(&DAT_00082ea4);
    __aeabi_atexit(&DAT_00082ea8,QPointer<QObject>::~QPointer,&DAT_00069d74,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_00082ea8 == 0) || (*(int *)(DAT_00082ea8 + 4) == 0)) || (DAT_00082eac == 0)) {
    this = operator_new(0x18);
    BlueToothModulePlugin::BlueToothModulePlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_00082ea8,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_00082ea8 != 0) && (uVar2 = 0, *(int *)(DAT_00082ea8 + 4) != 0)) {
    uVar2 = DAT_00082eac;
  }
  return uVar2;
}
