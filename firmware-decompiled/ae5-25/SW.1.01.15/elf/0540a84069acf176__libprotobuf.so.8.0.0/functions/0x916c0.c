// 功能：功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteRaw 的调用。
// 名称：SerializeLengthDelimitedNoTag
// 地址：0x916c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownField::SerializeLengthDelimitedNoTag(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::UnknownField::SerializeLengthDelimitedNoTag
          (UnknownField *this,CodedOutputStream *param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 8);
  io::CodedOutputStream::WriteVarint32(param_1,puVar1[1]);
  io::CodedOutputStream::WriteRaw(param_1,(void *)*puVar1,puVar1[1]);
  return;
}
