// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_000292a4、DAT_000292a8，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x159f8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QPlatformInputContextPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_000292a4;
  DataMemoryBarrier(0x1b);
  if (((DAT_000292a4 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000292a4), iVar1 != 0)) {
    DAT_000292a8 = uVar2 & 1;
    DAT_000292ac = uVar2 & 1;
    __cxa_guard_release(&DAT_000292a4);
    __aeabi_atexit(&DAT_000292a8,FUN_00015b26 + 1,&DAT_00029294,FUN_00015b26 + 1,param_1,
                   FUN_00015b26 + 1);
  }
  if (((DAT_000292a8 == 0) || (*(int *)(DAT_000292a8 + 4) == 0)) || (DAT_000292ac == 0)) {
    this = operator_new(8);
    QPlatformInputContextPlugin::QPlatformInputContextPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00015986_1_00028d4c;
    FUN_00015b32(&DAT_000292a8,this);
  }
  uVar2 = 0;
  if ((DAT_000292a8 != 0) && (uVar2 = 0, *(int *)(DAT_000292a8 + 4) != 0)) {
    uVar2 = DAT_000292ac;
  }
  return uVar2;
}
