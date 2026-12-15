// 功能：实现 adapter_allow_bmc_data_rx：处理相关业务逻辑；调用 rtw_linked_check，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：adapter_allow_bmc_data_rx
// 地址：0x4d60a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 adapter_allow_bmc_data_rx(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x18) & 0x80010000) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      iVar2 = rtw_linked_check(param_1);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
