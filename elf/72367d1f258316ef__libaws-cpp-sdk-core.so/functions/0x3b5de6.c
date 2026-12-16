// 功能：分配默认认证签名器提供器，把已有签名器 shared_ptr 转发给构造函数，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
// 地址：0x3b5de6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >
   Aws::MakeUnique<Aws::Auth::DefaultAuthSignerProvider, std::shared_ptr<Aws::Client::AWSAuthSigner>
   const&>(char const*, std::shared_ptr<Aws::Client::AWSAuthSigner> const&) */

Aws * __thiscall
Aws::
MakeUnique<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
          (Aws *this,char *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  DefaultAuthSignerProvider *pDVar2;

  psVar1 = std::forward<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>((type *)param_2);
  pDVar2 = New<Aws::Auth::DefaultAuthSignerProvider,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
                     (param_1,psVar1);
  std::
  unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
  ::unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
            ((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
              *)this,pDVar2);
  return this;
}
