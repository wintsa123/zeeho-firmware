// 功能：将调用转交给 phydm_get_igi_reg_val，不传入参数。
// 名称：phydm_get_igi
// 地址：0xd5dca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_igi(void)

{
  phydm_get_igi_reg_val();
  return;
}
