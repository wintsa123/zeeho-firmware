// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 usb_hub_clear_tt_buffer，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000145f4
// 地址：0x145f4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000145f4(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_2 + 0x28) + 0x20) == 0) || (*(uint *)(param_2 + 0x30) >> 0x1e == 1))
  {
    return;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) ||
     (iVar1 = usb_hub_clear_tt_buffer(param_2), iVar1 != 0)) {
    return;
  }
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 2;
  return;
}
