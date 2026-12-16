// 功能：vector：插入元素。
// 名称：insert
// 地址：0xbf400
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<char*, std::allocator<char*> >::insert(__gnu_cxx::__normal_iterator<char* const*,
   std::vector<char*, std::allocator<char*> > >, char*&&) */

undefined4 __thiscall
std::vector<char*,std::allocator<char*>>::insert
          (vector<char*,std::allocator<char*>> *this,undefined4 param_2,char **param_3)

{
  type *ptVar1;
  undefined4 uVar2;

  ptVar1 = move<char*&>(param_3);
  uVar2 = _M_insert_rval(this,param_2,ptVar1);
  return uVar2;
}
