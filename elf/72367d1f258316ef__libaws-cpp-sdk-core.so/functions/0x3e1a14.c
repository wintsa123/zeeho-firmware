// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::Sha256>
// 地址：0x3e1a14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256>::construct<Aws::Utils::Crypto::Sha256>(Aws::Utils::Crypto::Sha256*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256>::construct<Aws::Utils::Crypto::Sha256>
          (new_allocator<Aws::Utils::Crypto::Sha256> *this,Sha256 *param_1)

{
  Sha256 *this_00;

  this_00 = operator_new(0xc,param_1);
  Aws::Utils::Crypto::Sha256::Sha256(this_00);
  return;
}
