// 功能：实现 allocate_shared<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCreden…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
// 地址：0x2dc556
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>
   std::allocate_shared<Aws::Auth::SimpleAWSCredentialsProvider,
   std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>, Aws::Auth::AWSCredentials
   const&>(std::allocator<Aws::Auth::SimpleAWSCredentialsProvider> const&, Aws::Auth::AWSCredentials
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
          (allocator *param_1,AWSCredentials *param_2)

{
  AWSCredentials *pAVar1;
  type *in_r2;

  pAVar1 = forward<Aws::Auth::AWSCredentials_const&>(in_r2);
  shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
            ((shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider> *)param_1,param_2,pAVar1);
  return param_1;
}
