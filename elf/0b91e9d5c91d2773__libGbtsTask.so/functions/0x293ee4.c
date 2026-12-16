// 功能：实现 CsrEventDestroy：清理、释放相关资源或注销对象；调用 block、pthread_cond_destroy，根据条件分支处理。
// 名称：CsrEventDestroy
// 地址：0x293ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00293f12) */

void CsrEventDestroy(pthread_cond_t *param_1)

{
  if (param_1 == (pthread_cond_t *)0x0) {
    return;
  }
  pthread_cond_destroy(param_1);
  return;
}
