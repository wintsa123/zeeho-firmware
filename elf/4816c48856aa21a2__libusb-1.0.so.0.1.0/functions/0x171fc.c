// 功能：实现 libusb_free_pollfds：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。
// 名称：libusb_free_pollfds
// 地址：0x171fc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_pollfds(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
