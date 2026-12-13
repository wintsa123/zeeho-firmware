// 功能：将 param_1 写入 this 偏移 0x30 处的字段。
// 名称：SetCachedSize
// 地址：0x6fbe8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::SetCachedSize(int) const */

void __thiscall
google::protobuf::SourceCodeInfo_Location::SetCachedSize(SourceCodeInfo_Location *this,int param_1)

{
  *(int *)(this + 0x30) = param_1;
  return;
}
