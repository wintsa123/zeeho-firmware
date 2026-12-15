// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x3a5580
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>::~shared_ptr() */

shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>::~shared_ptr
          (shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider> *this)

{
  __shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)
             this);
  return this;
}
