// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x7fbd4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::pair<std::__cxx11::string, int>, std::pair<std::pair<std::__cxx11::string,
   int> const, google::protobuf::FileDescriptorProto const*>,
   std::_Select1st<std::pair<std::pair<std::__cxx11::string, int> const,
   google::protobuf::FileDescriptorProto const*> >, std::less<std::pair<std::__cxx11::string, int>
   >, std::allocator<std::pair<std::pair<std::__cxx11::string, int> const,
   google::protobuf::FileDescriptorProto const*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::pair<std::__cxx11::string, int> const,
   google::protobuf::FileDescriptorProto const*> >*) */

void __thiscall
std::
_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>
::_M_erase(_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    if (*(_Rb_tree_node **)(param_1 + 0x10) != param_1 + 0x18) {
      operator_delete(*(_Rb_tree_node **)(param_1 + 0x10));
    }
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
