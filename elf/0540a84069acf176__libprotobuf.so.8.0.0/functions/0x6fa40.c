// 功能：将 param_1 写入 this 偏移 0x18 处的字段。
// 名称：SetCachedSize
// 地址：0x6fa40
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::SetCachedSize(int) const */

void __thiscall
google::protobuf::MethodDescriptorProto::SetCachedSize(MethodDescriptorProto *this,int param_1)

{
  *(int *)(this + 0x18) = param_1;
  return;
}
