// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<DefaultCRC32CFactory>>
// 地址：0x359d2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<DefaultCRC32CFactory,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<DefaultCRC32CFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultCRC32CFactory>
   >) */

__shared_ptr<DefaultCRC32CFactory,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<DefaultCRC32CFactory,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<DefaultCRC32CFactory>>
          (__shared_ptr<DefaultCRC32CFactory,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>>(this + 4,this,param_2);
  _M_enable_shared_from_this_with<DefaultCRC32CFactory,DefaultCRC32CFactory>
            ((DefaultCRC32CFactory *)this);
  return this;
}
