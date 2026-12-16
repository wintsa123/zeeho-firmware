// 功能：set：插入元素。
// 名称：insert
// 地址：0x1c4b56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::insert(std::__cxx11::string&&) */

string * std::
         set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         ::insert(string *param_1)

{
  string *in_r2;
  string asStack_18 [4];
  bool abStack_14 [8];

  move<std::__cxx11::string&>(in_r2);
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_18);
  pair<std::_Rb_tree_const_iterator<std::__cxx11::string>,bool>::
  pair<std::_Rb_tree_iterator<std::__cxx11::string>&,bool&,true>
            ((pair<std::_Rb_tree_const_iterator<std::__cxx11::string>,bool> *)param_1,
             (_Rb_tree_iterator *)asStack_18,abStack_14);
  return param_1;
}
