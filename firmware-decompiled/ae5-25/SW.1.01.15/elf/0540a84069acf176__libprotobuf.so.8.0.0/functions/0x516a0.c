// 功能：通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToZeroCopyStream 的调用。
// 名称：SerializePartialToZeroCopyStream
// 地址：0x516a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::MessageLite::SerializePartialToZeroCopyStream
          (MessageLite *this,ZeroCopyOutputStream *param_1)

{
  SerializePartialToZeroCopyStream(this,param_1);
  return;
}
