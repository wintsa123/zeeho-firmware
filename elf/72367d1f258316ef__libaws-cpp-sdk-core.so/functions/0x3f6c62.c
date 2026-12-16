// 功能：将调用转交给 aws_http_stream_update_window。
// 名称：UpdateWindow
// 地址：0x3f6c62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::UpdateWindow(unsigned int) */

void __thiscall Aws::Crt::Http::HttpStream::UpdateWindow(HttpStream *this,uint param_1)

{
  aws_http_stream_update_window(*(undefined4 *)(this + 0xc),param_1);
  return;
}
