// 功能：实现 ParseEnumConstant：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseEnumConstant、LocationRecorder::LocationRecorder、LocationRecorder::RecordLegacyLocation、operator_new、ConsumeIdentifier，使用字符串 "Expected enum constant name."，并访问全局量 LAB_0009bdd8，根据条…
// 名称：ParseEnumConstant
// 地址：0x9bd14
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseEnumConstant(google::protobuf::EnumValueDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseEnumConstant
          (Parser *this,EnumValueDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  undefined4 local_24;
  LocationRecorder aLStack_20 [8];

  LocationRecorder::LocationRecorder(aLStack_20,param_2,1);
  LocationRecorder::RecordLegacyLocation(aLStack_20,param_1,0);
  psVar3 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
  if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar3 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar3;
    *(string **)psVar3 = psVar3 + 8;
    *(undefined4 *)(psVar3 + 4) = 0;
    psVar3[8] = (string)0x0;
  }
  iVar1 = ConsumeIdentifier(this,psVar3,"Expected enum constant name.");
  if (iVar1 == 0) {
LAB_0009bdd8:
    LocationRecorder::~LocationRecorder(aLStack_20);
    return 0;
  }
  LocationRecorder::~LocationRecorder(aLStack_20);
  iVar1 = Consume(this,"=","Missing numeric value for enum constant.");
  if (iVar1 != 0) {
    LocationRecorder::LocationRecorder(aLStack_20,param_2,2);
    LocationRecorder::RecordLegacyLocation(aLStack_20,param_1,1);
    iVar1 = ConsumeSignedInteger((int *)this,(char *)&local_24);
    if (iVar1 == 0) goto LAB_0009bdd8;
    *(undefined4 *)(param_1 + 0x10) = local_24;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
    LocationRecorder::~LocationRecorder(aLStack_20);
    iVar1 = ParseEnumConstantOptions(this,param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = ConsumeEndOfDeclaration(this,";",param_2);
      return uVar2;
    }
  }
  return 0;
}
