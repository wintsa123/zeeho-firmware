// 功能：将调用转交给 phydm_set_crystal_cap，不传入参数。
// 名称：phydm_mp_set_crystal_cap
// 地址：0xef602
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_set_crystal_cap(void)

{
  phydm_set_crystal_cap();
  return;
}
