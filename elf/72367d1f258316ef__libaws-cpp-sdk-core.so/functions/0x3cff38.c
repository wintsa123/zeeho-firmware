// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
// 地址：0x3cff38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,
   std::__cxx11::string
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::PrecalculatedHash> >,
   std::__cxx11::string const&) */

__shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
          (__shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  string *psVar1;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1);
  _M_enable_shared_from_this_with<Aws::Utils::Crypto::PrecalculatedHash,Aws::Utils::Crypto::PrecalculatedHash>
            ((PrecalculatedHash *)this);
  return this;
}
