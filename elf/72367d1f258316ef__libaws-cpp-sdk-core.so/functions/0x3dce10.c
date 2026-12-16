// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x3dce10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::shared_ptr<Aws::Client::AWSAuthSigner> >(std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>&&) */

void std::
     _Construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr<Aws::Client::AWSAuthSigner> *this;

  psVar1 = forward<std::shared_ptr<Aws::Client::AWSAuthSigner>>((type *)param_2);
  this = operator_new(8,param_1);
  shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr(this,psVar1);
  return;
}
