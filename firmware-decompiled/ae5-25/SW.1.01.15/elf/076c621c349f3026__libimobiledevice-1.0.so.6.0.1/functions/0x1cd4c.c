// 功能：将调用转交给 plist_new_dict，不传入参数。
// 名称：instproxy_client_options_new
// 地址：0x1cd4c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void instproxy_client_options_new(void)

{
  plist_new_dict();
  return;
}
