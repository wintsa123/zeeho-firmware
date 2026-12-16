// 功能：通过过程链接表转发对 curl_url_cleanup 的调用。
// 名称：curl_url_cleanup
// 地址：0x17210
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_url_cleanup(void)

{
  curl_url_cleanup();
  return;
}
