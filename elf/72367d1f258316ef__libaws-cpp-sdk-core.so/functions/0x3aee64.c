// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x3aee64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > >::begin() */

undefined4 __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
::begin(vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
        *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
  ::__normal_iterator((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                       *)&local_c,(shared_ptr **)this);
  return local_c;
}
