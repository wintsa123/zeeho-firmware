// 功能：SetMD5Factory：调用惰性初始化函数 FUN_00353eb4 取全局 shared_ptr<HashFactory>，再用 shared_ptr 赋值运算替换为传入的 MD5 工厂。
// 名称：SetMD5Factory
// 地址：0x354daa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SetMD5Factory(std::shared_ptr<Aws::Utils::Crypto::HashFactory> const&) */

void Aws::Utils::Crypto::SetMD5Factory(shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::HashFactory> *this;

  this = (shared_ptr<Aws::Utils::Crypto::HashFactory> *)FUN_00353eb4();
  std::shared_ptr<Aws::Utils::Crypto::HashFactory>::operator=(this,param_1);
  return;
}
