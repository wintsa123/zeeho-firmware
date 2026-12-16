// 功能：通过过程链接表转发对 std::shared_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2eee00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::operator=
          (shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory> *this,shared_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
