// 功能：实现 ParseEnumDefinition：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseEnumDefinition、Consume、LocationRecorder::LocationRecorder、LocationRecorder::RecordLegacyLocation、operator_new，使用字符串 "enum"，根据条件分支处理，读写参数对象字段。
// 名称：ParseEnumDefinition
// 地址：0x9c008
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseEnumDefinition(google::protobuf::EnumDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseEnumDefinition
          (Parser *this,EnumDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  LocationRecorder aLStack_28 [12];

  iVar1 = Consume(this,"enum");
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
  iVar1 = ConsumeIdentifier(this,psVar3,"Expected enum name.");
  if (iVar1 == 0) {
    LocationRecorder::~LocationRecorder(aLStack_28);
    return 0;
  }
  LocationRecorder::~LocationRecorder(aLStack_28);
  uVar2 = ParseEnumBlock(this,param_1,param_2);
  return uVar2;
}
