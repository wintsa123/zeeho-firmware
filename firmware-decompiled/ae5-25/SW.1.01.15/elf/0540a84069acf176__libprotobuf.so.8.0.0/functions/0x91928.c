// 功能：实现 MergeFromCodedStream：复制、移动或整理数据；调用 google::protobuf::UnknownFieldSet::MergeFromCodedStream、UnknownFieldSet、internal::WireFormat::SkipMessage、MergeFrom，根据条件分支处理，返回处理结果。
// 名称：MergeFromCodedStream
// 地址：0x91928
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::MergeFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::UnknownFieldSet::MergeFromCodedStream
          (UnknownFieldSet *this,CodedInputStream *param_1)

{
  CodedInputStream CVar1;
  int iVar2;
  UnknownFieldSet aUStack_1c [8];

  UnknownFieldSet(aUStack_1c);
  iVar2 = internal::WireFormat::SkipMessage(param_1,aUStack_1c);
  if ((iVar2 == 0) || (CVar1 = param_1[0x18], CVar1 == (CodedInputStream)0x0)) {
    ~UnknownFieldSet(aUStack_1c);
    return (CodedInputStream)0x0;
  }
  MergeFrom(this,aUStack_1c);
  ~UnknownFieldSet(aUStack_1c);
  return CVar1;
}
