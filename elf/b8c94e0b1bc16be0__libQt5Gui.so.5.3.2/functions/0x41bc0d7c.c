// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_41adc2e8、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41bfae14、DAT_41bfae18，根据条件分支处理。
// 名称：FUN_41bc0d7c
// 地址：0x41bc0d7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bc0d7c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  iVar1 = FUN_41adc2e8();
  iVar2 = QMetaType::hasRegisteredConverterFunction(param_1,iVar1);
  if (iVar2 != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_41bfae14 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfae14), iVar2 != 0)) {
    DAT_41bfae18 = &LAB_41bc0ae0_1;
    __cxa_guard_release(&DAT_41bfae14);
    __aeabi_atexit(&DAT_41bfae18,&LAB_41bc0ee8_1,&DAT_41bf7cf4,&LAB_41bc0ee8_1,iVar3,&LAB_41bc0ee8_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_41bfae18,param_1,iVar1);
  return;
}
