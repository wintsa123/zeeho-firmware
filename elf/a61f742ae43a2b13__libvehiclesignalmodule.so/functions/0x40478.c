// 功能：Qt 插件实例入口：使用全局 guard 延迟初始化 QWeakPointer，在实例尚不存在时创建 VehicleSignalPlugin 并绑定到弱指针，返回插件 QObject 实例指针。
// 名称：qt_plugin_instance
// 地址：0x40478
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  VehicleSignalPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_0005cc58;
  DataMemoryBarrier(0x1b);
  if (((DAT_0005cc58 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0005cc58), iVar1 != 0)) {
    DAT_0005cc8c = uVar2 & 1;
    DAT_0005cc90 = uVar2 & 1;
    __cxa_guard_release(&DAT_0005cc58);
    __aeabi_atexit(&DAT_0005cc8c,QPointer<QObject>::~QPointer,&DAT_0005cb80,
                   QPointer<QObject>::~QPointer,param_1,QPointer<QObject>::~QPointer,param_3);
  }
  if (((DAT_0005cc8c == 0) || (*(int *)(DAT_0005cc8c + 4) == 0)) || (DAT_0005cc90 == 0)) {
    this = operator_new(0x18);
    VehicleSignalPlugin::VehicleSignalPlugin(this);
    QWeakPointer<QObject>::assign<QObject>((QWeakPointer<QObject> *)&DAT_0005cc8c,(QObject *)this);
  }
  uVar2 = 0;
  if ((DAT_0005cc8c != 0) && (uVar2 = 0, *(int *)(DAT_0005cc8c + 4) != 0)) {
    uVar2 = DAT_0005cc90;
  }
  return uVar2;
}
