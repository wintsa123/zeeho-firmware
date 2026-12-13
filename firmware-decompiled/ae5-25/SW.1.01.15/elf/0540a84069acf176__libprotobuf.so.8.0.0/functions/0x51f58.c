// 功能：通过过程链接表转发对 google::protobuf::MessageLite::SerializeToZeroCopyStream 的调用。
// 名称：SerializeToZeroCopyStream
// 地址：0x51f58
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::MessageLite::SerializeToZeroCopyStream
          (MessageLite *this,ZeroCopyOutputStream *param_1)

{
  SerializeToZeroCopyStream(this,param_1);
  return;
}
