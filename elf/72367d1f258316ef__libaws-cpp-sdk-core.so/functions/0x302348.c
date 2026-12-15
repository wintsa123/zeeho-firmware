// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x302348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::construct<Aws::Utils::Crypto::CRC32Impl>
          (new_allocator<Aws::Utils::Crypto::CRC32Impl> *this,CRC32Impl *param_1)

{
  construct<Aws::Utils::Crypto::CRC32Impl>(this,param_1);
  return;
}
