// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32C>>
// 地址：0x3cffac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Crypto::CRC32C,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32C>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::CRC32C>
   >) */

__shared_ptr<Aws::Utils::Crypto::CRC32C,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Crypto::CRC32C,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Crypto::CRC32C>>
          (__shared_ptr<Aws::Utils::Crypto::CRC32C,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Crypto::CRC32C,std::allocator<Aws::Utils::Crypto::CRC32C>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Utils::Crypto::CRC32C,Aws::Utils::Crypto::CRC32C>
            ((CRC32C *)this);
  return this;
}
