// 功能：实现 __D_direct_deinit：清理、释放相关资源或注销对象；调用 direct_print_memleaks、direct_print_interface_leaks、direct_mutex_deinit，操作全局量 DAT_000355b4。
// 名称：__D_direct_deinit
// 地址：0x1709c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_direct_deinit(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  direct_print_memleaks();
  direct_print_interface_leaks();
  direct_mutex_deinit(&DAT_000355b4,extraout_r1,extraout_r2,in_r3);
  return;
}
