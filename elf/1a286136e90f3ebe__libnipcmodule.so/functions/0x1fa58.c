// 功能：api_data_fate：仅将目标结构第10字节置1，随后返回源指针（fate 模式占位实现）。
// 名称：api_data_fate
// 地址：0x1fa58
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_fate(_sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

_sTypeInfo_Vehic * Api_VeData::api_data_fate(_sTypeInfo_Vehic *param_1,_sTypeInfo_Vehic *param_2)

{
  param_2[10] = (_sTypeInfo_Vehic)0x1;
  return param_1;
}
