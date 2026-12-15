// 功能：读取 FunctionType。
// 名称：get_FunctionType
// 地址：0x109b8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint get_FunctionType(uint param_1)

{
  return (param_1 & 0x7f) >> 4;
}
