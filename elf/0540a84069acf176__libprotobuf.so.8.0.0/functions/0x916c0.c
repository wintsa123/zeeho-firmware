// 功能：实现 SerializeLengthDelimitedNoTag：转换、编码或序列化数据；调用 google::protobuf::UnknownField::SerializeLengthDelimitedNoTag、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteRaw，返回处理结果。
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
