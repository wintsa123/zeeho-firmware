// 功能：通过过程链接表转发对 std::vector::_M_default_append 的调用。
// 名称：_M_default_append
// 地址：0x5398c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
_M_default_append(vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>
                  *this,uint param_1)

{
  _M_default_append(this,param_1);
  return;
}
