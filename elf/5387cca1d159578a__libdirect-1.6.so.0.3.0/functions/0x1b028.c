// 功能：实现 direct_signals_shutdown：清理、释放相关资源或注销对象；调用 FUN_0001a6ac、direct_mutex_deinit，操作全局量 DAT_00036440，返回处理结果。
// 名称：direct_signals_shutdown
// 地址：0x1b028
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_signals_shutdown(void)

{
  FUN_0001a6ac();
  direct_mutex_deinit(&DAT_00036440);
  return 0;
}
