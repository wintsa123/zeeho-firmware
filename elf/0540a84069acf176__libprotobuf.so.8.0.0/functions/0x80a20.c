// 功能：实现 _M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>：设置、写入或发送数据；调用 _M_get_insert_unique_pos，根据条件分支处理。
// 名称：_M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>
// 地址：0x80a20
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   google::protobuf::FileDescriptorProto const*> >, bool> std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, google::protobuf::FileDescriptorProto const*>,
   std::_Select1st<std::pair<std::__cxx11::string const, google::protobuf::FileDescriptorProto
   const*> >, std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   google::protobuf::FileDescriptorProto const*> >
   >::_M_insert_unique<std::pair<std::__cxx11::string const, google::protobuf::FileDescriptorProto
   const*> >(std::pair<std::__cxx11::string const, google::protobuf::FileDescriptorProto const*>&&)
    */

pair_conflict *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>
::
_M_insert_unique<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>
          (pair_conflict *param_1)

{
  undefined4 uVar1;
  _Rb_tree_node_base *in_r1;
  _Alloc_node *in_r2;
  _Rb_tree_node_base *local_18;
  pair_conflict *ppStack_14;

  _M_get_insert_unique_pos((string *)&local_18);
  if (ppStack_14 == (pair_conflict *)0x0) {
    *(_Rb_tree_node_base **)param_1 = local_18;
    param_1[4] = (pair_conflict)0x0;
    return param_1;
  }
  uVar1 = _M_insert_<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FileDescriptorProto_const*>>>::_Alloc_node>
                    (in_r1,local_18,ppStack_14,in_r2);
  param_1[4] = (pair_conflict)0x1;
  *(undefined4 *)param_1 = uVar1;
  return param_1;
}
