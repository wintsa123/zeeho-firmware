// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x3eff04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider> const*,
   std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,
   Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider> > > >::base() const
    */

__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
::base(__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
       *this)

{
  return this;
}
