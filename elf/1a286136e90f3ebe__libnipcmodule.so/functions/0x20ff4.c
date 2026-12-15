// 功能：qt_plugin_instance：用静态 QPointer 与守卫惰性创建 IpcModulePlugin 实例并在进程退出时注册析构，返回存活实例指针。
// 名称：qt_plugin_instance
// 地址：0x20ff4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  IpcModulePlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_000366b0;
  DataMemoryBarrier(0x1b);
  if (((DAT_000366b0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000366b0), iVar1 != 0)) {
    DAT_000366b4 = uVar2 & 1;
    DAT_000366b8 = uVar2 & 1;
    __cxa_guard_release(&DAT_000366b0);
    __aeabi_atexit(&DAT_000366b4,QPointer<QObject>::~QPointer,&DAT_000364b8,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_000366b4 == 0) || (*(int *)(DAT_000366b4 + 4) == 0)) || (DAT_000366b8 == 0)) {
    this = operator_new(0x18);
    IpcModulePlugin::IpcModulePlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_000366b4,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_000366b4 != 0) && (uVar2 = 0, *(int *)(DAT_000366b4 + 4) != 0)) {
    uVar2 = DAT_000366b8;
  }
  return uVar2;
}
