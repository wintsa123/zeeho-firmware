// 功能：SetCRC32CFactory：调用 FUN_00353fc4 获取全局 CRC32C 工厂槽位并赋值传入的 shared_ptr<HashFactory>。
// 名称：SetCRC32CFactory
// 地址：0x354de6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetCRC32CFactory(std::shared_ptr<Aws::Utils::Crypto::HashFactory> const&) */

void Aws::Utils::Crypto::SetCRC32CFactory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HashFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353fc4();
  std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(this,param_1);
  return;
}
