// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：SetCachedSize
// 地址：0x81758
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessage::SetCachedSize(int) const */

void __thiscall google::protobuf::DynamicMessage::SetCachedSize(DynamicMessage *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}
