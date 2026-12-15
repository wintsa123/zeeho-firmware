// 功能：set：插入元素。
// 名称：insert
// 地址：0xc00c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::insert(std::__cxx11::string const&) */

string * std::
         set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         ::insert(string *param_1)

{
  string asStack_10 [4];
  bool abStack_c [4];

  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string_const&>(asStack_10);
  pair<std::_Rb_tree_const_iterator<std::__cxx11::string>,bool>::
  pair<std::_Rb_tree_iterator<std::__cxx11::string>&,bool&,true>
            ((pair<std::_Rb_tree_const_iterator<std::__cxx11::string>,bool> *)param_1,
             (_Rb_tree_iterator *)asStack_10,abStack_c);
  return param_1;
}
