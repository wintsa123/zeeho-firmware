// 功能：实现 sbservices_client_free：清理、释放相关资源或注销对象；调用 property_list_service_client_free、pthread_mutex_destroy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sbservices_client_free
// 地址：0x1d044
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int sbservices_client_free(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = property_list_service_client_free(*param_1);
    *param_1 = 0;
    if (3 < iVar1 + 3U) {
      iVar1 = -0x100;
    }
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
    free(param_1);
  }
  return iVar1;
}
