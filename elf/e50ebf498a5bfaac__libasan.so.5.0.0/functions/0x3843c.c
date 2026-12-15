// 功能：将调用转交给 FUN_00038068，不传入参数。
// 名称：__asan_get_alloc_stack
// 地址：0x3843c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_get_alloc_stack(void)

{
  FUN_00038068();
  return;
}
