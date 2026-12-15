// 功能：返回 unique_ptr 的底层 __uniq_ptr_impl<std::thread::_State, std::default_delete<std::thread::_State>> 中保存的删除器 std::default_delete<std::thread::_State> 的引用。
// 名称：_M_deleter
// 地址：0x3cf23a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::thread::_State, std::default_delete<std::thread::_State>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_deleter
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::thread::_State*,std::default_delete<std::thread::_State>>((tuple *)this);
  return ptVar1;
}
