// 功能：通过过程链接表转发对 google::protobuf::MessageLite::ParseFromZeroCopyStream 的调用。
// 名称：ParseFromZeroCopyStream
// 地址：0x51a8c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::MessageLite::ParseFromZeroCopyStream
          (MessageLite *this,ZeroCopyInputStream *param_1)

{
  ParseFromZeroCopyStream(this,param_1);
  return;
}
