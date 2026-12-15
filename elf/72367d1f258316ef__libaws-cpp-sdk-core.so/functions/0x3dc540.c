// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3dc540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>
   >::construct<Aws::Auth::GeneralHTTPCredentialsProvider, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string
   const&>(std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>&,
   Aws::Auth::GeneralHTTPCredentialsProvider*, std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&) */

void std::allocator_traits<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>>::
     construct<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
               (allocator *param_1,GeneralHTTPCredentialsProvider *param_2,string *param_3,
               string *param_4,string *param_5,string *param_6)

{
  string *psVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_5);
  psVar4 = forward<std::__cxx11::string_const&>((type *)param_6);
  __gnu_cxx::new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::
  construct<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((new_allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *)param_1,param_2,psVar1,
             psVar2,psVar3,psVar4);
  return;
}
