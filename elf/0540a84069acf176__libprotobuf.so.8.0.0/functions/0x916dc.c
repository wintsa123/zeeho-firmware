// 功能：实现 SerializeLengthDelimitedNoTagToArray：转换、编码或序列化数据；调用 google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteRawToArray，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SerializeLengthDelimitedNoTagToArray
// 地址：0x916dc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray(unsigned char*) const */

void __thiscall
google::protobuf::UnknownField::SerializeLengthDelimitedNoTagToArray
          (UnknownField *this,uchar *param_1)

{
  uint uVar1;
  uchar *puVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(this + 8);
  uVar1 = puVar3[1];
  if (uVar1 < 0x80) {
    puVar2 = param_1 + 1;
    *param_1 = (uchar)uVar1;
  }
  else {
    puVar2 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar1,param_1);
  }
  io::CodedOutputStream::WriteRawToArray((void *)*puVar3,puVar3[1],puVar2);
  return;
}
