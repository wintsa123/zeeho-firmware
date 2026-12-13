// 功能：功能未能确认；可见对 property_list_service_client_free、pthread_mutex_destroy 的调用。
// 名称：mobile_image_mounter_free
// 地址：0x1d510
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobile_image_mounter_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  property_list_service_client_free(*param_1);
  *param_1 = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  free(param_1);
  return 0;
}
