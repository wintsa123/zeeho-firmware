// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：instproxy_client_options_free
// 地址：0x1ce84
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void instproxy_client_options_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  plist_free();
  return;
}
