// 功能：实现 lockdownd_service_descriptor_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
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
