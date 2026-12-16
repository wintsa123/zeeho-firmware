// 功能：设置 Link。
// 名称：set_Link
// 地址：0x10a24
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_Link(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x3f | param_2 << 6;
  return;
}
