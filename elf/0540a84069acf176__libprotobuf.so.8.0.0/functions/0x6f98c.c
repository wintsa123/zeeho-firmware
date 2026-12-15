// 功能：将 param_1 写入 this 偏移 0x60 处的字段。
// 名称：SetCachedSize
// 地址：0x6f98c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::SetCachedSize(int) const */

void __thiscall google::protobuf::DescriptorProto::SetCachedSize(DescriptorProto *this,int param_1)

{
  *(int *)(this + 0x60) = param_1;
  return;
}
