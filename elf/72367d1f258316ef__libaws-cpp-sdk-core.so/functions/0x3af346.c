// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3af346
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const*,
   std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
::operator++(__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
             *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
