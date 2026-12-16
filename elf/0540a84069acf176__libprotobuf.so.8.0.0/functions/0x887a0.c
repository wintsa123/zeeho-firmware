// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::Message::ByteSize、internal::WireFormat::ByteSize，返回处理结果。
// 名称：ByteSize
// 地址：0x887a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::ByteSize() const */

undefined4 google::protobuf::Message::ByteSize(void)

{
  Message *in_r0;
  undefined4 uVar1;

  uVar1 = internal::WireFormat::ByteSize(in_r0);
  (**(code **)(*(int *)in_r0 + 0x44))();
  return uVar1;
}
