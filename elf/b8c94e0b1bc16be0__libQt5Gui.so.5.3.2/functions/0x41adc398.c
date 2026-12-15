// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_41adc2e8、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，操作全局量 DAT_41bfa7ec、DAT_41bfa7f0，根据条件分支处理。
// 名称：FUN_41adc398
// 地址：0x41adc398
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adc398(int param_1)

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
  if (((DAT_41bfa7ec & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfa7ec), iVar2 != 0)) {
    DAT_41bfa7f0 = &LAB_41adc15c_1;
    __cxa_guard_release(&DAT_41bfa7ec);
    __aeabi_atexit(&DAT_41bfa7f0,&LAB_41adc540_1,&DAT_41bf7cf4,&LAB_41adc540_1,iVar3,&LAB_41adc540_1
                  );
  }
  QMetaType::registerConverterFunction((AbstractConverterFunction *)&DAT_41bfa7f0,param_1,iVar1);
  return;
}
