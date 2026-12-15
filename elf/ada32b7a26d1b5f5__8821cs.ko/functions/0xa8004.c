// 功能：将调用转交给 phydm_rrsr_en。
// 名称：rtw_phydm_dyn_rrsr_en
// 地址：0xa8004
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_dyn_rrsr_en(int param_1)

{
  phydm_rrsr_en(*(int *)(param_1 + 0x4558) + 0x4178);
  return;
}
