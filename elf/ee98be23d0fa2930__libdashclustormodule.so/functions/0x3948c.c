// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3948c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<_Pair_List, std::allocator<_Pair_List> >::~_Vector_base() */

_Vector_base<_Pair_List,std::allocator<_Pair_List>> * __thiscall
std::_Vector_base<_Pair_List,std::allocator<_Pair_List>>::~_Vector_base
          (_Vector_base<_Pair_List,std::allocator<_Pair_List>> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
