// 功能：功能未能确认；可见对 Consume、LocationRecorder::LocationRecorder 的调用。
// 名称：ParseServiceDefinition
// 地址：0x9d350
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseServiceDefinition(google::protobuf::ServiceDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseServiceDefinition
          (Parser *this,ServiceDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  LocationRecorder aLStack_28 [12];

  iVar1 = Consume(this,"service");
  if (iVar1 == 0) {
    return 0;
  }
  LocationRecorder::LocationRecorder(aLStack_28,param_2,1);
  LocationRecorder::RecordLegacyLocation(aLStack_28,param_1,0);
  psVar3 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar3 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar3;
    *(string **)psVar3 = psVar3 + 8;
    *(undefined4 *)(psVar3 + 4) = 0;
    psVar3[8] = (string)0x0;
  }
  iVar1 = ConsumeIdentifier(this,psVar3,"Expected service name.");
  if (iVar1 == 0) {
    LocationRecorder::~LocationRecorder(aLStack_28);
    return 0;
  }
  LocationRecorder::~LocationRecorder(aLStack_28);
  uVar2 = ParseServiceBlock(this,param_1,param_2);
  return uVar2;
}
