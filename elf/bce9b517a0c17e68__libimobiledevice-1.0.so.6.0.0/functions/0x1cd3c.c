// 功能：实现 instproxy_client_options_free：清理、释放相关资源或注销对象；调用 plist_free，根据条件分支处理。
// 名称：instproxy_client_options_free
// 地址：0x1cd3c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void instproxy_client_options_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  plist_free();
  return;
}
