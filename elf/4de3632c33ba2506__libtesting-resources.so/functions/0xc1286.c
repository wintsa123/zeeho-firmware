// 功能：list<pair<char,char const*>>::splice：把参数列表 move 后转调三参数 splice 拼接链表片段。
// 名称：splice
// 地址：0xc1286
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >::splice(std::_List_const_iterator<std::pair<char, char const*> >,
   std::__cxx11::list<std::pair<char, char const*>, std::allocator<std::pair<char, char const*> >
   >&) */

void __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::splice
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
          undefined4 param_2,list *param_3)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>&>
                     (param_3);
  splice(this,param_2,ptVar1);
  return;
}
