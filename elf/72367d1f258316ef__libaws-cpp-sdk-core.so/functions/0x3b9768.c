// 功能：用标准分配器构造通用 HTTP 凭据提供器，把四个字符串参数转发给构造函数。
// 名称：allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3b9768
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>
   std::allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,
   std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string
   const&>(std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider> const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

allocator *
std::
allocate_shared<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (allocator *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  type *in_stack_00000004;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_5);
  psVar4 = forward<std::__cxx11::string_const&>(in_stack_00000004);
  shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((shared_ptr<Aws::Auth::GeneralHTTPCredentialsProvider> *)param_1,param_2,psVar1,psVar2,
             psVar3,psVar4);
  return param_1;
}
