// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x3dd174
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>
   >::construct<Aws::Client::AWSAuthEventStreamV4Signer,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&>(std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>&,
   Aws::Client::AWSAuthEventStreamV4Signer*, std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*&&, std::__cxx11::string const&) */

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>>::
     construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
               (allocator *param_1,AWSAuthEventStreamV4Signer *param_2,shared_ptr *param_3,
               char **param_4,string *param_5)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_3);
  ppcVar2 = forward<char_const*>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_5);
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthEventStreamV4Signer>::
  construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            ((new_allocator<Aws::Client::AWSAuthEventStreamV4Signer> *)param_1,param_2,psVar1,
             ppcVar2,psVar3);
  return;
}
