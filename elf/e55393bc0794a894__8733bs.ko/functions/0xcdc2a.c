// 功能：将调用转交给 rtw_division64，不传入参数。
// 名称：phydm_division64
// 地址：0xcdc2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_division64(void)

{
  rtw_division64();
  return;
}
