// 功能：将 param_1 写入 this 偏移 0x3c 处的字段。
// 名称：SetCachedSize
// 地址：0x6faac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::SetCachedSize(int) const */

void __thiscall google::protobuf::FieldOptions::SetCachedSize(FieldOptions *this,int param_1)

{
  *(int *)(this + 0x3c) = param_1;
  return;
}
