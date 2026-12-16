// 功能：实现 direct_thread_destroy：清理、释放相关资源或注销对象；调用 direct_thread_deinit、direct_free，根据条件分支处理，读写参数对象字段。
// 名称：direct_thread_destroy
// 地址：0x1e9f8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_destroy(void *param_1)

{
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    direct_thread_deinit();
    direct_free(*(void **)((int)param_1 + 4));
    direct_free(param_1);
    return;
  }
  return;
}
