// 功能：实现 PrintDebugString：输出日志或调试信息；调用 google::protobuf::Message::PrintDebugString、DebugString_abi_cxx11_、printf、operator_delete，使用字符串 "%s"，根据条件分支处理，返回处理结果。
// 名称：PrintDebugString
// 地址：0x8de14
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::PrintDebugString() const */

void google::protobuf::Message::PrintDebugString(void)

{
  undefined1 *local_20;
  undefined1 auStack_18 [20];

  DebugString_abi_cxx11_();
  printf("%s",local_20);
  if (local_20 != auStack_18) {
    operator_delete(local_20);
  }
  return;
}
