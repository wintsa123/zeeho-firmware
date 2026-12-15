// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_0003c540、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_000591ac、DAT_000591b0，根据条件分支处理。
// 名称：FUN_0003d0c8
// 地址：0x3d0c8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003d0c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_0003c540();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_000591ac & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_000591ac), iVar2 != 0)) {
    DAT_000591b0 = &LAB_0003b700_1;
    __cxa_guard_release(&DAT_000591ac);
    __aeabi_atexit(&DAT_000591b0,&LAB_0003d22c_1,&DAT_00058fcc,&LAB_0003d22c_1,iVar3,&LAB_0003d22c_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_000591b0,param_1,iVar1);
  return;
}
