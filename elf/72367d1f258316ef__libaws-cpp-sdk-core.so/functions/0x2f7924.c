// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Utils::Crypto::Sha256,void>
// 地址：0x2f7924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha256,void>
          (shared_ptr<Aws::Utils::Crypto::Hash> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Utils::Crypto::Sha256,void>(this,param_1);
  return;
}
