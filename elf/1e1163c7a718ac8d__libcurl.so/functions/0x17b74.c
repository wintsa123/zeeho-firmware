// 功能：通过过程链接表转发对 curl_multi_poll 的调用。
// 名称：curl_multi_poll
// 地址：0x17b74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_multi_poll(void)

{
  curl_multi_poll();
  return;
}
