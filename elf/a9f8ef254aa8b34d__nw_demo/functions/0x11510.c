// 功能：将调用转交给 FUN_00011b00，不传入参数。
// 名称：_DT_INIT
// 地址：0x11510
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_00011b00();
  return;
}
