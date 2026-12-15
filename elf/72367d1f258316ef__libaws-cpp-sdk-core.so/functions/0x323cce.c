// 功能：向 multimap 中插入参数：先用 equal_range 定位同名键区间，按值顺序寻找插入点并 emplace_hint，保持同名参数有序
// 名称：InsertValueOrderedParameter
// 地址：0x323cce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* InsertValueOrderedParameter(std::multimap<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&, std::__cxx11::string const&, std::__cxx11::string const&) */

void InsertValueOrderedParameter(multimap *param_1,string *param_2,string *param_3)

{
  bool bVar1;
  int iVar2;
  string asStack_18 [4];
  _Rb_tree_iterator a_Stack_14 [4];
  undefined4 local_10;
  _Rb_tree_iterator *local_c;

  std::
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::equal_range(asStack_18);
  local_c = (_Rb_tree_iterator *)asStack_18;
  while( true ) {
    iVar2 = std::operator!=(local_c,a_Stack_14);
    if (iVar2 == 0) {
      std::
      multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<std::__cxx11::string_const&,std::__cxx11::string_const&>
                ((multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)param_1,param_2,param_3);
      return;
    }
    iVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
            operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)local_c);
    bVar1 = std::operator>((string *)(iVar2 + 0x18),param_3);
    if (bVar1) break;
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               local_c);
  }
  std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
  _Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_10,local_c);
  std::
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace_hint<std::__cxx11::string_const&,std::__cxx11::string_const&>
            ((multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_1,local_10,param_2,param_3);
  return;
}
