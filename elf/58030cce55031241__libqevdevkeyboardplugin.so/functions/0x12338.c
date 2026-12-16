// 功能：实现 qt_plugin_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit、operator_new，操作全局量 DAT_00028194、DAT_00028198，根据条件分支处理，读写参数对象字段。
// 名称：qt_plugin_instance
// 地址：0x12338
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

uint qt_plugin_instance(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  uVar3 = (uint)DAT_00028194;
  DataMemoryBarrier(0x1b);
  if (((DAT_00028194 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00028194), iVar1 != 0)) {
    DAT_00028198 = uVar3 & 1;
    DAT_0002819c = uVar3 & 1;
    __cxa_guard_release(&DAT_00028194);
    __aeabi_atexit(&DAT_00028198,FUN_00012456 + 1,&DAT_0002818c,FUN_00012456 + 1,param_1,
                   FUN_00012456 + 1);
  }
  if (((DAT_00028198 == 0) || (*(int *)(DAT_00028198 + 4) == 0)) || (DAT_0002819c == 0)) {
    pvVar2 = operator_new(8);
    FUN_00012310();
    FUN_00012462(&DAT_00028198,pvVar2);
  }
  uVar3 = 0;
  if ((DAT_00028198 != 0) && (uVar3 = 0, *(int *)(DAT_00028198 + 4) != 0)) {
    uVar3 = DAT_0002819c;
  }
  return uVar3;
}
