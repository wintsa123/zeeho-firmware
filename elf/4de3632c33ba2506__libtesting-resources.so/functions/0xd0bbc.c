// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
// 地址：0xd0bbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_List_node<std::pair<char, char const*> >
   >::construct<std::pair<char, char const*>, std::pair<char, char const*> >(std::pair<char, char
   const*>*, std::pair<char, char const*>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::
construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
          (new_allocator<std::_List_node<std::pair<char,char_const*>>> *this,pair *param_1,
          pair *param_2)

{
  pair *ppVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  ppVar1 = std::forward<std::pair<char,char_const*>>((type *)param_2);
  puVar2 = operator_new(8,param_1);
  uVar3 = *(undefined4 *)(ppVar1 + 4);
  *puVar2 = *(undefined4 *)ppVar1;
  puVar2[1] = uVar3;
  return;
}
