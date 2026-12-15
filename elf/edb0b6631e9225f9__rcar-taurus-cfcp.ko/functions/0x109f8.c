// 功能：设置 FunctionType。
// 名称：set_FunctionType
// 地址：0x109f8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_FunctionType(byte *param_1,byte param_2)

{
  *param_1 = *param_1 & 0xef | (param_2 & 1) << 4;
  return;
}
