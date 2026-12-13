// 功能：功能未能确认；可见对 direct_mutex_deinit、direct_free 的调用。
// 名称：FUN_000450f8
// 地址：0x450f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000450f8(int param_1)

{
  direct_mutex_deinit(param_1 + 0x14);
  direct_free(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
