// 功能：将调用转交给 FUN_00010d00，不传入参数。
// 名称：_DT_INIT
// 地址：0x10b40
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_00010d00();
  return;
}
