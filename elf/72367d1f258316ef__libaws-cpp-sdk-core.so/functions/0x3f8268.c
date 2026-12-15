// 功能：获取与当前对象共享所有权的指针。
// 名称：shared_from_this
// 地址：0x3f8268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::shared_from_this() */

shared_ptr<Aws::Crt::Http::HttpStream> *
std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::shared_from_this(void)

{
  shared_ptr<Aws::Crt::Http::HttpStream> *in_r0;
  weak_ptr *in_r1;

  shared_ptr<Aws::Crt::Http::HttpStream>::shared_ptr<Aws::Crt::Http::HttpStream,void>(in_r0,in_r1);
  return in_r0;
}
