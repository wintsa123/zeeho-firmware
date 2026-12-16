// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x3f8468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr(std::weak_ptr<Aws::Crt::Http::HttpClientConnection>
   const&, std::nothrow_t) */

undefined4
std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr
          (undefined4 param_1,undefined4 param_2)

{
  __shared_ptr<Aws::Crt::Http::HttpClientConnection,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            (param_1,param_2);
  return param_1;
}
