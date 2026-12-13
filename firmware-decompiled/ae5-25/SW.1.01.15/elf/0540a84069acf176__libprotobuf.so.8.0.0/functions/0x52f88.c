// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>
// 地址：0x52f88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
::_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>(void)

{
  _M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>();
  return;
}
