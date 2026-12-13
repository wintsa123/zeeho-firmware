// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<google::protobuf::Message*>
// 地址：0x52cf8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
emplace_back<google::protobuf::Message*>
          (vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>> *this,
          Message **param_1)

{
  emplace_back<google::protobuf::Message*>(this,param_1);
  return;
}
