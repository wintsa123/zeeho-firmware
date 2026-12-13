// 功能：功能未能确认；可见对 internal::WireFormat::ByteSize 的调用。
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
