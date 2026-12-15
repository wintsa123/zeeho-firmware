// 功能：将调用转交给 FUN_00013000，不传入参数。
// 名称：mmc_hs200_to_hs400
// 地址：0x14d50
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_hs200_to_hs400(void)

{
  FUN_00013000();
  return;
}
