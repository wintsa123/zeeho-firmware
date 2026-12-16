// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3dca20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>&&) */

void std::
     _Construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *this;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>((type *)param_2);
  this = operator_new(8,param_1);
  shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr(this,psVar1);
  return;
}
