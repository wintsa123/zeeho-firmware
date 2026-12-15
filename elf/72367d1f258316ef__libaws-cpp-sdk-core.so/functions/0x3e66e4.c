// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::PrecalculatedHash>
// 地址：0x3e66e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::destroy<Aws::Utils::Crypto::PrecalculatedHash>(Aws::Utils::Crypto::PrecalculatedHash*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::
destroy<Aws::Utils::Crypto::PrecalculatedHash>
          (new_allocator<Aws::Utils::Crypto::PrecalculatedHash> *this,PrecalculatedHash *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
