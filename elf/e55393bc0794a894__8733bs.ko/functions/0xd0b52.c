// 功能：将调用转交给 phydm_init_debug_setting，不传入参数。
// 名称：phydm_dm_early_init
// 地址：0xd0b52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dm_early_init(void)

{
  phydm_init_debug_setting();
  return;
}
