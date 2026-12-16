// 功能：实现 driver_onHciEvtBtVendorMct：处理相关业务逻辑；调用 driver_is_patch_done、FUN_00028ff0、FUN_00029200，根据条件分支处理。
// 名称：driver_onHciEvtBtVendorMct
// 地址：0x298d8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_onHciEvtBtVendorMct(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = driver_is_patch_done();
  if ((iVar1 == 0) && (iVar1 = FUN_00028ff0(param_1), iVar1 != 0)) {
    FUN_00029200(4,param_1,param_2);
  }
  return;
}
