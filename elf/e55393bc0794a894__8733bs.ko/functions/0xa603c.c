// 功能：将调用转交给 phydm_set_crystal_cap_reg。
// 名称：rtw_phydm_set_crystal_cap
// 地址：0xa603c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_set_crystal_cap(int param_1)

{
  phydm_set_crystal_cap_reg(*(int *)(param_1 + 0x44f0) + 0x3e98);
  return;
}
