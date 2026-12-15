// 功能：将调用转交给 FUN_00010a84，不传入参数。
// 名称：_DT_INIT
// 地址：0x105d0
// 组件：libSegFault.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_00010a84();
  return;
}
