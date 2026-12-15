// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x182d44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>
   >::construct<AlibabaCloud::OSS::SimpleCredentialsProvider, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string
   const&>(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>&,
   AlibabaCloud::OSS::SimpleCredentialsProvider*, std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>>::
     construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
               (allocator *param_1,SimpleCredentialsProvider *param_2,string *param_3,
               string *param_4,string *param_5)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_5);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)param_1,param_2,psVar1,
             psVar2,psVar3);
  return;
}
