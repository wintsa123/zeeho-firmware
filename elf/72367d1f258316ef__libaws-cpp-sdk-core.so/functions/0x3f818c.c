// 功能：析构 weak_ptr 对象。
// 名称：~weak_ptr
// 地址：0x3f818c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::weak_ptr<Aws::Crt::Http::HttpStream>::~weak_ptr() */

weak_ptr<Aws::Crt::Http::HttpStream> * __thiscall
std::weak_ptr<Aws::Crt::Http::HttpStream>::~weak_ptr(weak_ptr<Aws::Crt::Http::HttpStream> *this)

{
  __weak_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2>::~__weak_ptr
            ((__weak_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
