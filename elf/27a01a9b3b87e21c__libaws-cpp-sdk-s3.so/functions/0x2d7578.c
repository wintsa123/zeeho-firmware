// 功能：实现 _M_insert_unique<std::__cxx11::string_const&>：设置、写入或发送数据；调用 _M_insert_unique<std::__cxx11::string const&>、operator、_M_get_insert_unique_pos、_Rb_tree_iterator、pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool,true>，根据条件分支处理。
// 名称：_M_insert_unique<std::__cxx11::string_const&>
// 地址：0x2d7578
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::__cxx11::string >, bool>
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_insert_unique<std::__cxx11::string const&>(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         ::_M_insert_unique<std::__cxx11::string_const&>(string *param_1)

{
  string *psVar1;
  _Rb_tree *in_r1;
  string *in_r2;
  _Alloc_node a_Stack_30 [4];
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Identity<std::__cxx11::string> a_Stack_24 [4];
  undefined4 local_20;
  bool local_19;
  _Rb_tree_iterator<std::__cxx11::string> a_Stack_18 [7];
  bool local_11;

  _Identity<std::__cxx11::string>::operator()(a_Stack_24,in_r2);
  _M_get_insert_unique_pos((string *)&local_2c);
  if (local_28 == (_Rb_tree_node_base *)0x0) {
    _Rb_tree_iterator<std::__cxx11::string>::_Rb_tree_iterator(a_Stack_18,local_2c);
    local_11 = false;
    pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool>::
    pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool> *)param_1,
               (_Rb_tree_iterator *)a_Stack_18,&local_11);
  }
  else {
    _Alloc_node::_Alloc_node(a_Stack_30,in_r1);
    psVar1 = forward<std::__cxx11::string_const&>((type *)in_r2);
    local_20 = _M_insert_<std::__cxx11::string_const&,std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_Alloc_node>
                         ((_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                           *)in_r1,local_2c,local_28,psVar1,a_Stack_30);
    local_19 = true;
    pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool>::
    pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::__cxx11::string>,bool> *)param_1,
               (_Rb_tree_iterator *)&local_20,&local_19);
  }
  return param_1;
}
