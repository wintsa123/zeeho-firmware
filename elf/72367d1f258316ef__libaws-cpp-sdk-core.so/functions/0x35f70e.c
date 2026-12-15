// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x35f70e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::construct<Aws::Utils::Crypto::CRC32CImpl>(Aws::Utils::Crypto::CRC32CImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::construct<Aws::Utils::Crypto::CRC32CImpl>
          (new_allocator<Aws::Utils::Crypto::CRC32CImpl> *this,CRC32CImpl *param_1)

{
  CRC32CImpl *this_00;

  this_00 = operator_new(8,param_1);
  Aws::Utils::Crypto::CRC32CImpl::CRC32CImpl(this_00);
  return;
}
