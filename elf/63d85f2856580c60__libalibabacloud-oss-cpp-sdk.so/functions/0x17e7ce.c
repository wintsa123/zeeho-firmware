// 功能：实现 allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::Si…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x17e7ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>
   std::allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,
   std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string
   const&>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) */

allocator *
std::
allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (allocator *param_1,string *param_2,string *param_3,string *param_4)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  type *in_stack_00000000;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>(in_stack_00000000);
  shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>::
  shared_ptr<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider> *)param_1,param_2,psVar1,
             psVar2,psVar3);
  return param_1;
}
