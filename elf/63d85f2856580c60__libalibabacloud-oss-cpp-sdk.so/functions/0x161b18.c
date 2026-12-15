// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x161b18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
               (allocator *param_1,string *param_2,string *param_3,string *param_4)

{
  allocate_shared<AlibabaCloud::OSS::SimpleCredentialsProvider,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (param_1,param_2,param_3,param_4);
  return;
}
