// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_4191faf8、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41a3a644、DAT_41a3a648，根据条件分支处理。
// 名称：FUN_41920e24
// 地址：0x41920e24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41920e24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_4191faf8();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_41a3a644 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41a3a644), iVar2 != 0)) {
    DAT_41a3a648 = FUN_4191fc34 + 1;
    __cxa_guard_release(&DAT_41a3a644);
    __aeabi_atexit(&DAT_41a3a648,&LAB_419210c2_1,&DAT_41a3a3e0,&LAB_419210c2_1,iVar3,&LAB_419210c2_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_41a3a648,param_1,iVar1);
  return;
}
