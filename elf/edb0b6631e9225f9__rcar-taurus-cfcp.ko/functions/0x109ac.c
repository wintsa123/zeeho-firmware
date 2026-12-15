// 功能：读取 field_type。
// 名称：get_field_type
// 地址：0x109ac
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint get_field_type(uint param_1)

{
  return (param_1 & 0x7f) >> 4;
}
