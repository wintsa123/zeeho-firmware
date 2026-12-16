// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
// 地址：0x3c8b60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::ofstream >::shared_ptr<std::allocator<std::ofstream >, char const*,
   std::_Ios_Openmode>(std::_Sp_alloc_shared_tag<std::allocator<std::ofstream > >, char const*&&,
   std::_Ios_Openmode&&) */

shared_ptr<std::ofstream> * __thiscall
std::shared_ptr<std::ofstream>::
shared_ptr<std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
          (shared_ptr<std::ofstream> *this,undefined4 param_2,type *param_3,type *param_4)

{
  char **ppcVar1;
  _Ios_Openmode *p_Var2;

  ppcVar1 = forward<char_const*>(param_3);
  p_Var2 = forward<std::_Ios_Openmode>(param_4);
  __shared_ptr<std::ofstream,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
            ((__shared_ptr<std::ofstream,(__gnu_cxx::_Lock_policy)2> *)this,param_2,ppcVar1,p_Var2);
  return this;
}
