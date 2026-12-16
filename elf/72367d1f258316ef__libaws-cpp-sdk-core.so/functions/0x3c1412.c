// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
// 地址：0x3c1412
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider* Aws::New<Aws::Auth::DefaultAuthSignerProvider,
   std::shared_ptr<Aws::Client::AWSAuthSigner> const&>(char const*,
   std::shared_ptr<Aws::Client::AWSAuthSigner> const&) */

DefaultAuthSignerProvider *
Aws::New<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
          (char *param_1,shared_ptr *param_2)

{
  void *pvVar1;
  shared_ptr *psVar2;
  DefaultAuthSignerProvider *this;

  pvVar1 = (void *)Malloc(param_1,0x18);
  psVar2 = std::forward<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>((type *)param_2);
  this = operator_new(0x18,pvVar1);
  Auth::DefaultAuthSignerProvider::DefaultAuthSignerProvider(this,psVar2);
  return this;
}
