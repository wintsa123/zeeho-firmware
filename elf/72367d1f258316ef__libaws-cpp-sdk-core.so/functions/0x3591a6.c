// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultSHA256HmacFactory>>
// 地址：0x3591a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSHA256HmacFactory>::shared_ptr<std::allocator<DefaultSHA256HmacFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultSHA256HmacFactory>
   >) */

shared_ptr<DefaultSHA256HmacFactory> * __thiscall
std::shared_ptr<DefaultSHA256HmacFactory>::shared_ptr<std::allocator<DefaultSHA256HmacFactory>>
          (shared_ptr<DefaultSHA256HmacFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultSHA256HmacFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultSHA256HmacFactory>>
            ((__shared_ptr<DefaultSHA256HmacFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
