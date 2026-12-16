// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
// 地址：0x3e17b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::construct<Aws::Utils::Crypto::PrecalculatedHash,
   std::__cxx11::string const&>(Aws::Utils::Crypto::PrecalculatedHash*, std::__cxx11::string const&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::
construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
          (new_allocator<Aws::Utils::Crypto::PrecalculatedHash> *this,PrecalculatedHash *param_1,
          string *param_2)

{
  string *psVar1;
  PrecalculatedHash *this_00;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  Aws::Utils::Crypto::PrecalculatedHash::PrecalculatedHash(this_00,psVar1);
  return;
}
