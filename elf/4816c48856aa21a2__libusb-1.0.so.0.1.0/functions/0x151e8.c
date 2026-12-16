// 功能：实现 libusb_free_config_descriptor：清理、释放相关资源或注销对象；调用 FUN_00014624、free，根据条件分支处理。
// 名称：libusb_free_config_descriptor
// 地址：0x151e8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_config_descriptor(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00014624();
  free(param_1);
  return;
}
