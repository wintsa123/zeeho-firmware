// 功能：实现 afc_client_free：清理、释放相关资源或注销对象；调用 service_client_free、free、pthread_mutex_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_client_free
// 地址：0x1a810
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 afc_client_free(int *param_1)

{
  void *__ptr;

  if (param_1 == (int *)0x0) {
    return 7;
  }
  __ptr = (void *)param_1[1];
  if (__ptr == (void *)0x0) {
    return 7;
  }
  if ((param_1[9] != 0) && (*param_1 != 0)) {
    service_client_free(*param_1);
    __ptr = (void *)param_1[1];
    *param_1 = 0;
  }
  free(__ptr);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  free(param_1);
  return 0;
}
