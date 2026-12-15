// 功能：设置 field_ACK。
// 名称：set_field_ACK
// 地址：0x109c4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_field_ACK(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xf0 | param_2 & 0xf;
  return;
}
