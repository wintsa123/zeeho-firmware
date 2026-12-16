// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x3f7f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpClientStream>::shared_ptr() */

shared_ptr<Aws::Crt::Http::HttpClientStream> * __thiscall
std::shared_ptr<Aws::Crt::Http::HttpClientStream>::shared_ptr
          (shared_ptr<Aws::Crt::Http::HttpClientStream> *this)

{
  __shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<Aws::Crt::Http::HttpClientStream,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
