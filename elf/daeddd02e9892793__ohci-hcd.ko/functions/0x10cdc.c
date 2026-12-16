// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dma_pool_alloc、__memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010cdc
// 地址：0x10cdc
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int FUN_00010cdc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = dma_pool_alloc(*(undefined4 *)(param_1 + 0x9c),param_2,&local_c);
  if (iVar1 != 0) {
    __memzero(iVar1,0x40);
    *(undefined4 *)(iVar1 + 8) = local_c;
    *(undefined4 *)(iVar1 + 0x28) = local_c;
  }
  return iVar1;
}
