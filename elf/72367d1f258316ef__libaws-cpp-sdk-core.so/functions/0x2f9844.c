// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x2f9844
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::
MakeShared<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (Aws *this,char *param_1,shared_ptr *param_2)

{
  MakeShared<Aws::Client::AWSAuthBearerSigner,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            (this,param_1,param_2);
  return;
}
