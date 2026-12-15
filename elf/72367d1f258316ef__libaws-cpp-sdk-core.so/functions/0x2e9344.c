// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x2e9344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>>::
     construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
               (allocator *param_1,AWSAuthEventStreamV4Signer *param_2,shared_ptr *param_3,
               char **param_4,string *param_5)

{
  construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
