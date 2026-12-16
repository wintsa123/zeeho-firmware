// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x16a860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::
construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (new_allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *this,
          SimpleCredentialsProvider *param_1,string *param_2,string *param_3,string *param_4)

{
  construct<AlibabaCloud::OSS::SimpleCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (this,param_1,param_2,param_3,param_4);
  return;
}
