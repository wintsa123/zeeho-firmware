// 功能：SetSha1Factory：调用 FUN_0035404c 获取全局 SHA1 工厂槽位并赋值传入的 shared_ptr<HashFactory>。
// 名称：SetSha1Factory
// 地址：0x354e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetSha1Factory(std::shared_ptr<Aws::Utils::Crypto::HashFactory> const&) */

void Aws::Utils::Crypto::SetSha1Factory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HashFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_0035404c();
  std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(this,param_1);
  return;
}
