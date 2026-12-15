// 功能：实现 __D_log_deinit：清理、释放相关资源或注销对象；调用 direct_log_deinit、direct_mutex_deinit，操作全局量 DAT_00035684、DAT_0003568c。
// 名称：__D_log_deinit
// 地址：0x18d1c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_log_deinit(void)

{
  direct_log_deinit(&DAT_00035684);
  direct_mutex_deinit(&DAT_0003568c);
  DAT_000356b4 = 0;
  return;
}
