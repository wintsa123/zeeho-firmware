// 功能：获取与当前对象共享所有权的指针。
// 名称：shared_from_this
// 地址：0x3ffb60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_shared_from_this<Aws::Crt::Io::InputStream>::shared_from_this() */

shared_ptr<Aws::Crt::Io::InputStream> *
std::enable_shared_from_this<Aws::Crt::Io::InputStream>::shared_from_this(void)

{
  shared_ptr<Aws::Crt::Io::InputStream> *in_r0;
  weak_ptr *in_r1;

  shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr<Aws::Crt::Io::InputStream,void>(in_r0,in_r1);
  return in_r0;
}
