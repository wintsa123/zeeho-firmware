// 功能：将调用转交给 direct_mutex_deinit。
// 名称：__D_result_deinit
// 地址：0x1a4f8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_result_deinit(void)

{
  direct_mutex_deinit(&DAT_000356d8);
  return;
}
