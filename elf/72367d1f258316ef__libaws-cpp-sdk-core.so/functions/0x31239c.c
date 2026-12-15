// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::CRC32C>
// 地址：0x31239c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::construct<Aws::Utils::Crypto::CRC32C>
          (new_allocator<Aws::Utils::Crypto::CRC32C> *this,CRC32C *param_1)

{
  construct<Aws::Utils::Crypto::CRC32C>(this,param_1);
  return;
}
