// 功能：实现 direct_shutdown：清理、释放相关资源或注销对象；调用 direct_mutex_lock、direct_signals_shutdown、direct_mutex_unlock，操作全局量 DAT_000355b4、DAT_000355cc，根据条件分支处理，返回处理结果。
// 名称：direct_shutdown
// 地址：0x17228
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_shutdown(void)

{
  direct_mutex_lock(&DAT_000355b4);
  if (DAT_000355cc == 1) {
    direct_signals_shutdown();
  }
  DAT_000355cc = DAT_000355cc + -1;
  direct_mutex_unlock(&DAT_000355b4);
  return 0;
}
