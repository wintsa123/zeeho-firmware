// 功能：实现 CsrMutexDestroy：清理、释放相关资源或注销对象；调用 block、pthread_mutex_destroy，根据条件分支处理。
// 名称：CsrMutexDestroy
// 地址：0x293fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00293ff2) */

void CsrMutexDestroy(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_destroy(param_1);
  return;
}
