// 功能：析构 weak_ptr 对象。
// 名称：~weak_ptr
// 地址：0x3ee31c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::weak_ptr<Aws::Crt::Auth::ICredentialsProvider>::~weak_ptr() */

weak_ptr<Aws::Crt::Auth::ICredentialsProvider> * __thiscall
std::weak_ptr<Aws::Crt::Auth::ICredentialsProvider>::~weak_ptr
          (weak_ptr<Aws::Crt::Auth::ICredentialsProvider> *this)

{
  __weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::~__weak_ptr
            ((__weak_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
