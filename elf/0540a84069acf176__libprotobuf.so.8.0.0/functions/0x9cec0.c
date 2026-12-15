// 功能：实现 ParseMessageDefinition：输出日志或调试信息；调用 google::protobuf::compiler::Parser::ParseMessageDefinition、Consume、LocationRecorder::LocationRecorder、LocationRecorder::RecordLegacyLocation、operator_new，使用字符串 "message"，根据条件分支处理，读写参数对象字段。
// 名称：ParseMessageDefinition
// 地址：0x9cec0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseMessageDefinition(google::protobuf::DescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseMessageDefinition
          (Parser *this,DescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  LocationRecorder aLStack_28 [12];

  iVar1 = Consume(this,"message");
  if (iVar1 == 0) {
    return 0;
  }
  LocationRecorder::LocationRecorder(aLStack_28,param_2,1);
  LocationRecorder::RecordLegacyLocation(aLStack_28,param_1,0);
  psVar3 = *(string **)(param_1 + 8);
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 1;
  if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar3 = operator_new(0x18);
    *(string **)(param_1 + 8) = psVar3;
    *(string **)psVar3 = psVar3 + 8;
    *(undefined4 *)(psVar3 + 4) = 0;
    psVar3[8] = (string)0x0;
  }
  iVar1 = ConsumeIdentifier(this,psVar3,"Expected message name.");
  if (iVar1 == 0) {
    LocationRecorder::~LocationRecorder(aLStack_28);
    return 0;
  }
  LocationRecorder::~LocationRecorder(aLStack_28);
  uVar2 = ParseMessageBlock(this,param_1,param_2);
  return uVar2;
}
