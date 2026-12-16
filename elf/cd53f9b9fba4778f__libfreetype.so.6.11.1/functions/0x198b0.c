// 功能：将调用转交给 ft_property_do，不传入参数。
// 名称：FT_Property_Get
// 地址：0x198b0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Property_Get(void)

{
  ft_property_do();
  return;
}
