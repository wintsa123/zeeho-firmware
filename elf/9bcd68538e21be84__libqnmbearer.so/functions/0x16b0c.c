// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_00016014、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_0002a2c8、DAT_0002a2cc，根据条件分支处理。
// 名称：FUN_00016b0c
// 地址：0x16b0c
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00016b0c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_00016014();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_0002a2c8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0002a2c8), iVar2 != 0)) {
    DAT_0002a2cc = FUN_00016194 + 1;
    __cxa_guard_release(&DAT_0002a2c8);
    __aeabi_atexit(&DAT_0002a2cc,&LAB_00016cb4_1,&DAT_0002a2c0,&LAB_00016cb4_1,iVar3,&LAB_00016cb4_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_0002a2cc,param_1,iVar1);
  return;
}
