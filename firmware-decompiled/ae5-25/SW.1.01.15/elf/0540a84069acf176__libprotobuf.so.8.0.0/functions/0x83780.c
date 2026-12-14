// 功能：实现 SerializeMessageSetItemWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizes、SerializeFieldWithCachedSizes、io::CodedOutputStream::WriteVarint32、WireFormatLite::WriteUInt32、WireFormatLit…
// 名称：SerializeMessageSetItemWithCachedSizes
// 地址：0x83780
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizes(int,
   google::protobuf::io::CodedOutputStream*) const */

void __thiscall
google::protobuf::internal::ExtensionSet::Extension::SerializeMessageSetItemWithCachedSizes
          (Extension *this,int param_1,CodedOutputStream *param_2)

{
  if ((this[8] != (Extension)0xb) || (this[9] != (Extension)0x0)) {
    SerializeFieldWithCachedSizes(this,param_1,param_2);
    return;
  }
  if ((int)((uint)(byte)this[10] << 0x1f) < 0) {
    return;
  }
  io::CodedOutputStream::WriteVarint32(param_2,0xb);
  WireFormatLite::WriteUInt32(2,param_1,param_2);
  if ((int)((uint)(byte)this[10] << 0x1b) < 0) {
    (**(code **)(**(int **)this + 0x34))(*(int **)this,3,param_2);
  }
  else {
    WireFormatLite::WriteMessageMaybeToArray(3,*(MessageLite **)this,param_2);
  }
  io::CodedOutputStream::WriteVarint32(param_2,0xc);
  return;
}
