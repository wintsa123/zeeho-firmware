// 功能：实现 driver_onHciEvtBtVendor：处理相关业务逻辑；调用 driver_is_patch_done、FUN_00028b14、FUN_00028d00，操作全局量 DAT_001386b0，根据条件分支处理。
// 名称：driver_onHciEvtBtVendor
// 地址：0x28e3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_onHciEvtBtVendor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = driver_is_patch_done();
  if ((iVar1 == 0) && (iVar1 = FUN_00028b14(param_1), iVar1 != 0)) {
    FUN_00028d00(4,param_1,param_2);
    if (DAT_001386b0 != (code *)0x0) {
      (*DAT_001386b0)();
    }
  }
  return;
}
