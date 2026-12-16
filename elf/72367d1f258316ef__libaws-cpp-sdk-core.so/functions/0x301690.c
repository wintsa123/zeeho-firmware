// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
// 地址：0x301690
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::
construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
          (new_allocator<Aws::Utils::Crypto::PrecalculatedHash> *this,PrecalculatedHash *param_1,
          string *param_2)

{
  construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>(this,param_1,param_2)
  ;
  return;
}
