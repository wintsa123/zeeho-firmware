// 功能：将调用转交给 FUN_00018958。
// 名称：sdio_read_common_cis
// 地址：0x18c64
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_read_common_cis
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00018958(param_1,0,param_3,param_4,param_4);
  return;
}
