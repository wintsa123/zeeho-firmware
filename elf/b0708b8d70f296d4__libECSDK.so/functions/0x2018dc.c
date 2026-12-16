// 功能：将调用转交给 ec_GF2m_simple_add，不传入参数。
// 名称：ec_GF2m_simple_dbl
// 地址：0x2018dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_GF2m_simple_dbl(void)

{
  ec_GF2m_simple_add();
  return;
}
