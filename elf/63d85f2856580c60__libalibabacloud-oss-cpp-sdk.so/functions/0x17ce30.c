// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x17ce30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider>
   std::make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&>(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

string * std::
         make_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  type *in_r3;
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> aaStack_14 [4];

  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator(aaStack_14);
  psVar1 = forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_3);
  forward<std::__cxx11::string_const&>(in_r3);
  allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((allocator *)param_1,(string *)aaStack_14,psVar1,psVar2);
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::~allocator(aaStack_14);
  return param_1;
}
