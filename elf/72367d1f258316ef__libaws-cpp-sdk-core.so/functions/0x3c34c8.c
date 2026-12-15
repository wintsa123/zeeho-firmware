// 功能：计算两个指向 shared_ptr<AWSCredentialsProvider> 的向量迭代器之间的元素距离。
// 名称：operator-
// 地址：0x3c34c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > > >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > > > const&,
   __gnu_cxx::__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,
   std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> > > > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                  ::base((__normal_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*,std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>>
                          *)param_2);
  return iVar2 - *piVar1 >> 3;
}
