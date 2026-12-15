// 功能：实现 allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::Si…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
// 地址：0x17e874
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>
   std::allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,
   std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>, AlibabaCloud::OSS::Credentials
   const&>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> const&,
   AlibabaCloud::OSS::Credentials const&) */

allocator *
std::
allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
          (allocator *param_1,Credentials *param_2)

{
  Credentials *pCVar1;
  type *in_r2;

  pCVar1 = forward<AlibabaCloud::OSS::Credentials_const&>(in_r2);
  shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::
  shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,AlibabaCloud::OSS::Credentials_const&>
            ((shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> *)param_1,param_2,pCVar1);
  return param_1;
}
