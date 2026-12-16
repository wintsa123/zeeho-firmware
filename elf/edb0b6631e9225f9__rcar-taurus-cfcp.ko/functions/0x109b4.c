// 功能：读取 field_is_response。
// 名称：get_field_is_response
// 地址：0x109b4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint get_field_is_response(uint param_1)

{
  return param_1 >> 7;
}
