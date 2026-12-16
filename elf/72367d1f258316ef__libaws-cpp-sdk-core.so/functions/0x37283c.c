// 功能：BearerTokenAuthSignerProvider 的 AddSigner 实现：把认证方案名与签名器工厂/实例注册到签名器映射表，并处理同名覆盖。
// 名称：AddSigner
// 地址：0x37283c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::BearerTokenAuthSignerProvider::AddSigner(std::shared_ptr<Aws::Client::AWSAuthSigner>&)
    */

void __thiscall
Aws::Auth::BearerTokenAuthSignerProvider::AddSigner
          (BearerTokenAuthSignerProvider *this,shared_ptr *param_1)

{
  bool bVar1;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("signer",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/auth/signer-provider/BearerTokenAuthSignerProvider.cpp"
                  ,0x2c,
                  "virtual void Aws::Auth::BearerTokenAuthSignerProvider::AddSigner(std::shared_ptr<Aws::Client::AWSAuthSigner>&)"
                 );
  }
  std::
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  ::emplace_back<std::shared_ptr<Aws::Client::AWSAuthSigner>&>
            ((vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(this + 4),param_1);
  return;
}
