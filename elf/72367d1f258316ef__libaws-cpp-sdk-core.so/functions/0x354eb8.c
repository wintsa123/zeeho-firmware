// 功能：SetAES_KeyWrapFactory：调用 FUN_0035437c 获取全局 AES-KeyWrap 工厂槽位并赋值传入的 shared_ptr<SymmetricCipherFactory>。
// 名称：SetAES_KeyWrapFactory
// 地址：0x354eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetAES_KeyWrapFactory(std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>
   const&) */

void Aws::Utils::Crypto::SetAES_KeyWrapFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *)FUN_0035437c();
  std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=(this,param_1);
  return;
}
