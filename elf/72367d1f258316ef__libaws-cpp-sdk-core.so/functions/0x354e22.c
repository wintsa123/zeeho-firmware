// 功能：SetSha256Factory：调用 FUN_003540d4 获取全局 SHA256 工厂槽位并赋值传入的 shared_ptr<HashFactory>。
// 名称：SetSha256Factory
// 地址：0x354e22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetSha256Factory(std::shared_ptr<Aws::Utils::Crypto::HashFactory> const&) */

void Aws::Utils::Crypto::SetSha256Factory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HashFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_003540d4();
  std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(this,param_1);
  return;
}
