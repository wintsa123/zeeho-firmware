// 功能：实现 ParseServiceMethod：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseServiceMethod、Consume、LocationRecorder::LocationRecorder、LocationRecorder::RecordLegacyLocation、operator_new，使用字符串 "rpc"，并访问全局量 LAB_0009d0b2，根据条件分支处理。
// 名称：ParseServiceMethod
// 地址：0x9cf78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseServiceMethod(google::protobuf::MethodDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseServiceMethod
          (Parser *this,MethodDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  MethodOptions *this_00;
  LocationRecorder aLStack_28 [12];

  iVar1 = Consume(this,"rpc");
  if (iVar1 != 0) {
    LocationRecorder::LocationRecorder(aLStack_28,param_2,1);
    LocationRecorder::RecordLegacyLocation(aLStack_28,param_1,0);
    psVar3 = *(string **)(param_1 + 8);
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
    if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar3 = operator_new(0x18);
      *(string **)(param_1 + 8) = psVar3;
      *(string **)psVar3 = psVar3 + 8;
      *(undefined4 *)(psVar3 + 4) = 0;
      psVar3[8] = (string)0x0;
    }
    iVar1 = ConsumeIdentifier(this,psVar3,"Expected method name.");
    if (iVar1 == 0) {
LAB_0009d0b2:
      LocationRecorder::~LocationRecorder(aLStack_28);
      return 0;
    }
    LocationRecorder::~LocationRecorder(aLStack_28);
    iVar1 = Consume(this,"(");
    if (iVar1 != 0) {
      LocationRecorder::LocationRecorder(aLStack_28,param_2,2);
      LocationRecorder::RecordLegacyLocation(aLStack_28,param_1,5);
      psVar3 = *(string **)(param_1 + 0xc);
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
      if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar3 = operator_new(0x18);
        *(string **)(param_1 + 0xc) = psVar3;
        *(string **)psVar3 = psVar3 + 8;
        *(undefined4 *)(psVar3 + 4) = 0;
        psVar3[8] = (string)0x0;
      }
      iVar1 = ParseUserDefinedType(this,psVar3);
      if (iVar1 == 0) goto LAB_0009d0b2;
      LocationRecorder::~LocationRecorder(aLStack_28);
      iVar1 = Consume(this,")");
      if (((iVar1 != 0) && (iVar1 = Consume(this,"returns"), iVar1 != 0)) &&
         (iVar1 = Consume(this,"("), iVar1 != 0)) {
        LocationRecorder::LocationRecorder(aLStack_28,param_2,3);
        LocationRecorder::RecordLegacyLocation(aLStack_28,param_1,6);
        psVar3 = *(string **)(param_1 + 0x10);
        *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
        if (psVar3 == (string *)internal::kEmptyString_abi_cxx11_) {
          psVar3 = operator_new(0x18);
          *(string **)(param_1 + 0x10) = psVar3;
          *(string **)psVar3 = psVar3 + 8;
          *(undefined4 *)(psVar3 + 4) = 0;
          psVar3[8] = (string)0x0;
        }
        iVar1 = ParseUserDefinedType(this,psVar3);
        if (iVar1 == 0) goto LAB_0009d0b2;
        LocationRecorder::~LocationRecorder(aLStack_28);
        iVar1 = Consume(this,")");
        if (iVar1 != 0) {
          iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
          if (iVar1 != 0) {
            uVar2 = ConsumeEndOfDeclaration(this,";",param_2);
            return uVar2;
          }
          this_00 = *(MethodOptions **)(param_1 + 0x14);
          *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 8;
          if (this_00 == (MethodOptions *)0x0) {
            this_00 = operator_new(0x38);
            MethodOptions::MethodOptions(this_00);
            *(MethodOptions **)(param_1 + 0x14) = this_00;
          }
          uVar2 = ParseOptions(this,param_2,4,(Message *)this_00);
          return uVar2;
        }
      }
    }
  }
  return 0;
}
