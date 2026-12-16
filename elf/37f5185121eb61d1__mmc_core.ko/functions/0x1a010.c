// 功能：将调用转交给 simple_read_from_buffer。
// 名称：mmc_ext_csd_read
// 地址：0x1a010
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_ext_csd_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  simple_read_from_buffer(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x78),0x401);
  return;
}
