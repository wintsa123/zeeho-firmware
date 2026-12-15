// 功能：分配并构造事件流 V4 签名器，转发凭据提供器、服务名和区域参数。
// 名称：MakeShared<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x3b0264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>
   Aws::MakeShared<Aws::Client::AWSAuthEventStreamV4Signer,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&>(char const*, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&,
   std::__cxx11::string const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
          (Aws *this,char *param_1,shared_ptr *param_2,char **param_3,string *param_4)

{
  shared_ptr *psVar1;
  string *psVar2;
  allocator<Aws::Client::AWSAuthEventStreamV4Signer> aaStack_14 [4];

  std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>::allocator(aaStack_14);
  psVar1 = std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_2);
  psVar2 = (string *)std::forward<char_const*>((type *)param_3);
  std::forward<std::__cxx11::string_const&>((type *)param_4);
  std::
  allocate_shared<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            ((allocator *)this,(shared_ptr *)aaStack_14,(char **)psVar1,psVar2);
  std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>::~allocator(aaStack_14);
  return this;
}
