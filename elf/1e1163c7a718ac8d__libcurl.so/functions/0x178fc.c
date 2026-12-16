// 功能：通过过程链接表转发对 curl_multi_cleanup 的调用。
// 名称：curl_multi_cleanup
// 地址：0x178fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_multi_cleanup(void)

{
  curl_multi_cleanup();
  return;
}
