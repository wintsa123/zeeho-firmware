// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultAES_CBCFactory>>
// 地址：0x359288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_CBCFactory>::shared_ptr<std::allocator<DefaultAES_CBCFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultAES_CBCFactory>
   >) */

shared_ptr<DefaultAES_CBCFactory> * __thiscall
std::shared_ptr<DefaultAES_CBCFactory>::shared_ptr<std::allocator<DefaultAES_CBCFactory>>
          (shared_ptr<DefaultAES_CBCFactory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultAES_CBCFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultAES_CBCFactory>>
            ((__shared_ptr<DefaultAES_CBCFactory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
