// 功能：将调用转交给 rtw_phydm_init，不传入参数。
// 名称：rtl8733b_phy_init_haldm
// 地址：0xae240
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_phy_init_haldm(void)

{
  rtw_phydm_init();
  return;
}
