// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultAES_KeyWrapFactory>>
// 地址：0x35948a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_KeyWrapFactory>::shared_ptr<std::allocator<DefaultAES_KeyWrapFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultAES_KeyWrapFactory>
   >) */

shared_ptr<DefaultAES_KeyWrapFactory> * __thiscall
std::shared_ptr<DefaultAES_KeyWrapFactory>::shared_ptr<std::allocator<DefaultAES_KeyWrapFactory>>
          (shared_ptr<DefaultAES_KeyWrapFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultAES_KeyWrapFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultAES_KeyWrapFactory>>
            ((__shared_ptr<DefaultAES_KeyWrapFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
