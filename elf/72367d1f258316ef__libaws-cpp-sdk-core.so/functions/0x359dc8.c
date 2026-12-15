// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<DefaultSHA256HmacFactory>>
// 地址：0x359dc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<DefaultSHA256HmacFactory,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<DefaultSHA256HmacFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultSHA256HmacFactory>
   >) */

__shared_ptr<DefaultSHA256HmacFactory,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<DefaultSHA256HmacFactory,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<DefaultSHA256HmacFactory>>
          (__shared_ptr<DefaultSHA256HmacFactory,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<DefaultSHA256HmacFactory,DefaultSHA256HmacFactory>
            ((DefaultSHA256HmacFactory *)this);
  return this;
}
