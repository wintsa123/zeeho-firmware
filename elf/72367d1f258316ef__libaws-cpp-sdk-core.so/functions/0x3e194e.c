// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::CRC32C>
// 地址：0x3e194e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::construct<Aws::Utils::Crypto::CRC32C>(Aws::Utils::Crypto::CRC32C*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::construct<Aws::Utils::Crypto::CRC32C>
          (new_allocator<Aws::Utils::Crypto::CRC32C> *this,CRC32C *param_1)

{
  CRC32C *this_00;

  this_00 = operator_new(0xc,param_1);
  Aws::Utils::Crypto::CRC32C::CRC32C(this_00);
  return;
}
