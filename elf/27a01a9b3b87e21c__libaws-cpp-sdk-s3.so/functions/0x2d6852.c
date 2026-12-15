// 功能：实现 _M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>：处理相关业务逻辑；调用 _M_emplace_unique<std::__cxx11::string const&, std::shared_ptr<std::mutex>&>、_M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>、_S_key、_M_get_in…
// 名称：_M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x2d6852
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, bool> std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > > >::_M_emplace_unique<std::__cxx11::string const&,
   std::shared_ptr<std::mutex>&>(std::__cxx11::string const&, std::shared_ptr<std::mutex>&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
         ::_M_emplace_unique<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
                   (string *param_1,shared_ptr *param_2)

{
  string *psVar1;
  shared_ptr *psVar2;
  type *in_r2;
  type *in_r3;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  undefined4 local_24;
  bool local_1d;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
  a_Stack_1c [7];
  bool local_15;
  _Rb_tree_node *local_14;

  psVar1 = forward<std::__cxx11::string_const&>(in_r2);
  psVar2 = forward<std::shared_ptr<std::mutex>&>(in_r3);
  local_14 = _M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
                       ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                         *)param_2,psVar1,psVar2);
  _S_key(local_14);
  _M_get_insert_unique_pos((string *)&local_2c);
  if (local_28 == (_Rb_tree_node_base *)0x0) {
    _M_drop_node((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                  *)param_2,local_14);
    _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
    _Rb_tree_iterator(a_Stack_1c,local_2c);
    local_15 = false;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
    ::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
                *)param_1,(_Rb_tree_iterator *)a_Stack_1c,&local_15);
  }
  else {
    local_24 = _M_insert_node((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                               *)param_2,local_2c,local_28,local_14);
    local_1d = true;
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
    ::
    pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool,true>
              ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,bool>
                *)param_1,(_Rb_tree_iterator *)&local_24,&local_1d);
  }
  return param_1;
}
