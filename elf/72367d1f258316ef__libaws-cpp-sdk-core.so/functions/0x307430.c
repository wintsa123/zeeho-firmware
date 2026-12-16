// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x307430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
               (allocator *param_1,shared_ptr *param_2,char **param_3,string *param_4,
               PayloadSigningPolicy *param_5,bool *param_6,AWSSigningAlgorithm *param_7)

{
  allocate_shared<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
