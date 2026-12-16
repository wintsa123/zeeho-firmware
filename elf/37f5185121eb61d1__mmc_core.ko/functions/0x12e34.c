// 功能：实现 mmc_retune_enable：初始化、分配或创建对象并建立所需关联；调用 mod_timer，根据条件分支处理，读写参数对象字段。
// 名称：mmc_retune_enable
// 地址：0x12e34
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1bc);
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) | 8;
  if (iVar1 == 0) {
    return;
  }
  mod_timer(param_1 + 0x1c0,iVar1 * 100 + jiffies,iVar1,jiffies,param_4);
  return;
}
