// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：qt_plugin_instance
// 地址：0x19e84
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  QPlatformIntegrationPlugin *this;
  uint uVar2;

  uVar2 = (uint)DAT_0003457c;
  DataMemoryBarrier(0x1b);
  if (((DAT_0003457c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0003457c), iVar1 != 0)) {
    DAT_00034580 = uVar2 & 1;
    DAT_00034584 = uVar2 & 1;
    __cxa_guard_release(&DAT_0003457c);
    __aeabi_atexit(&DAT_00034580,FUN_00019fb2 + 1,&DAT_00034550,FUN_00019fb2 + 1,param_1,
                   FUN_00019fb2 + 1);
  }
  if (((DAT_00034580 == 0) || (*(int *)(DAT_00034580 + 4) == 0)) || (DAT_00034584 == 0)) {
    this = operator_new(8);
    QPlatformIntegrationPlugin::QPlatformIntegrationPlugin(this,(QObject *)0x0);
    *(undefined ***)this = &PTR_LAB_00019e26_1_00033790;
    FUN_00019fbe(&DAT_00034580,this);
  }
  uVar2 = 0;
  if ((DAT_00034580 != 0) && (uVar2 = 0, *(int *)(DAT_00034580 + 4) != 0)) {
    uVar2 = DAT_00034584;
  }
  return uVar2;
}
