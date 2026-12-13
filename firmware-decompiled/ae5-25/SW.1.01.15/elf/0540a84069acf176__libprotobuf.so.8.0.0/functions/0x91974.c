// 功能：功能未能确认；可见对 ClearFallback、UnknownFieldSet 的调用。
// 名称：ParseFromCodedStream
// 地址：0x91974
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::ParseFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream google::protobuf::UnknownFieldSet::ParseFromCodedStream(CodedInputStream *param_1)

{
  CodedInputStream CVar1;
  int iVar2;
  CodedInputStream *in_r1;
  UnknownFieldSet aUStack_1c [16];

  if (*(int *)param_1 != 0) {
    ClearFallback((UnknownFieldSet *)param_1);
  }
  UnknownFieldSet(aUStack_1c);
  iVar2 = internal::WireFormat::SkipMessage(in_r1,aUStack_1c);
  if ((iVar2 == 0) || (CVar1 = in_r1[0x18], CVar1 == (CodedInputStream)0x0)) {
    ~UnknownFieldSet(aUStack_1c);
    return (CodedInputStream)0x0;
  }
  MergeFrom((UnknownFieldSet *)param_1,aUStack_1c);
  ~UnknownFieldSet(aUStack_1c);
  return CVar1;
}
