// 功能：解析 one_fields。
// 名称：parse_one_fields
// 地址：0x10a6c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void parse_one_fields(int param_1,void *param_2,int param_3,size_t param_4)

{
  memcpy(*(void **)(param_3 * 0x14 + param_1 + 0x218),param_2,param_4);
  return;
}
