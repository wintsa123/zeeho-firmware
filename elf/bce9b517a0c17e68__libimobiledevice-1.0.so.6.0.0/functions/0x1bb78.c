// 功能：实现 instproxy_client_free：清理、释放相关资源或注销对象；调用 FUN_00022bbc、FUN_00022bb8、property_list_service_client_free、pthread_mutex_destroy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：instproxy_client_free
// 地址：0x1bb78
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 instproxy_client_free(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar1 = *param_1;
  *param_1 = 0;
  if (param_1[7] != 0) {
    FUN_00022bbc();
    FUN_00022bb8(param_1[7]);
    param_1[7] = 0;
  }
  property_list_service_client_free(uVar1);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  free(param_1);
  return 0;
}
