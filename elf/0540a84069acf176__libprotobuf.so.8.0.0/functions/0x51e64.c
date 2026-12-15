// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<google::protobuf::Descriptor_const*>
// 地址：0x51e64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
     ::_M_insert_unique<google::protobuf::Descriptor_const*>(Descriptor **param_1)

{
  _M_insert_unique<google::protobuf::Descriptor_const*>(param_1);
  return;
}
