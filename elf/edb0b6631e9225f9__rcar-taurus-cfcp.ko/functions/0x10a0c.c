// 功能：设置 Direction。
// 名称：set_Direction
// 地址：0x10a0c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void set_Direction(byte *param_1,char param_2)

{
  *param_1 = *param_1 & 0x7f | param_2 << 7;
  return;
}
