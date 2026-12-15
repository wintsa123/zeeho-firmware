// 功能：实现 ehci_get_frame：查询、读取或获取所需数据；调用 DataSynchronizationBarrier、__aeabi_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ehci_get_frame
// 地址：0x105cc
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_get_frame(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;

  if ((*(byte *)(param_1 + 0x34d) & 8) == 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x230) + 0xc);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x230) + 0xc);
    DataSynchronizationBarrier(0xf);
    param_3 = uVar1 << 0x1d;
    if (param_3 == 0) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x230) + 0xc);
      DataSynchronizationBarrier(0xf);
    }
  }
  __aeabi_uidivmod(uVar1 >> 3,*(undefined4 *)(param_1 + 0x270),param_3,uVar1,param_4);
  return extraout_r1;
}
