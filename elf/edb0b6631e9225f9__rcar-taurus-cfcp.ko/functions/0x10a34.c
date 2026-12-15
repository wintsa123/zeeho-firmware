// 功能：设置 LinkDirection。
// 名称：set_LinkDirection
// 地址：0x10a34
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_LinkDirection(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xdf | (param_2 & 1) << 5;
  return;
}
