// 功能：检查 range。
// 名称：check_range
// 地址：0x1093c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

bool check_range(uint param_1,uint param_2,uint param_3)

{
  return param_1 <= param_3 && param_2 <= param_1;
}
