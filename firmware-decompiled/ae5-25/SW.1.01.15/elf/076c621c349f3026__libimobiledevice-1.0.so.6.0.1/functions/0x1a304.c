// 功能：功能未能确认；可见对 free 的调用。
// 名称：lockdownd_service_descriptor_free
// 地址：0x1a304
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 lockdownd_service_descriptor_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0;
  }
  free(param_1);
  return 0;
}
