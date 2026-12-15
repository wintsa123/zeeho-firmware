// 功能：实现 direct_log_destroy：清理、释放相关资源或注销对象；调用 direct_log_deinit、direct_mutex_deinit、direct_free，操作全局量 DAT_000356b4，根据条件分支处理，读写参数对象字段。
// 名称：direct_log_destroy
// 地址：0x18db0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_destroy(void *param_1)

{
  if (DAT_000356b4 == param_1) {
    DAT_000356b4 = (void *)0x0;
  }
  direct_log_deinit();
  direct_mutex_deinit((int)param_1 + 8);
  direct_free(param_1);
  return 0;
}
