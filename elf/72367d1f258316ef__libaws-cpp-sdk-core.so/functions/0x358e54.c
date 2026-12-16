// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<DefaultMD5Factory>>
// 地址：0x358e54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultMD5Factory>::shared_ptr<std::allocator<DefaultMD5Factory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultMD5Factory>
   >) */

shared_ptr<DefaultMD5Factory> * __thiscall
std::shared_ptr<DefaultMD5Factory>::shared_ptr<std::allocator<DefaultMD5Factory>>
          (shared_ptr<DefaultMD5Factory> *this,undefined4 param_2)

{
  __shared_ptr<DefaultMD5Factory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<DefaultMD5Factory>>
            ((__shared_ptr<DefaultMD5Factory,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
