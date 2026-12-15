// 功能：实现 mmc_retune_unpause：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "drivers/mmc/core/host.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_retune_unpause
// 地址：0x12ddc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_retune_unpause(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x19) < 0) {
    uVar1 = *(byte *)(param_1 + 0x1a8) & 0xffffffbf;
    *(char *)(param_1 + 0x1a8) = (char)uVar1;
    if (*(int *)(param_1 + 0x1b8) == 0) {
      warn_slowpath_null("drivers/mmc/core/host.c",0x79,0,uVar1,param_4);
      return;
    }
    *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  }
  return;
}
