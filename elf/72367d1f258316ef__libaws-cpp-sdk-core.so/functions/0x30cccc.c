// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x30cccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()>::operator()
          (function<std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>()> *this)

{
  operator()(this);
  return;
}
