// 功能：allocator_traits：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3d65a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >
   >::max_size(std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > const&) */

undefined4
std::allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>::max_size
          (allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>::max_size();
  return uVar1;
}
