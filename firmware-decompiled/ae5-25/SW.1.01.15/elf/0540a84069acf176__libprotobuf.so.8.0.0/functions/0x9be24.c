// 功能：实现 ParseEnumStatement：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseEnumStatement、TryConsumeEndOfDeclaration、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParseEnumStatement
// 地址：0x9be24
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseEnumStatement(google::protobuf::EnumDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseEnumStatement
          (Parser *this,EnumDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  EnumValueDescriptorProto *this_00;
  int iVar2;
  EnumOptions *this_01;
  LocationRecorder aLStack_20 [8];

  iVar1 = TryConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar1 == 0) {
    LocationRecorder::LocationRecorder(aLStack_20,param_2,3);
    this_01 = *(EnumOptions **)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
    if (this_01 == (EnumOptions *)0x0) {
      this_01 = operator_new(0x3c);
      EnumOptions::EnumOptions(this_01);
      *(EnumOptions **)(param_1 + 0x1c) = this_01;
    }
    iVar1 = ParseOption(this,this_01,aLStack_20,1);
  }
  else {
    LocationRecorder::LocationRecorder(aLStack_20,param_2,2,*(int *)(param_1 + 0x10));
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar2 < iVar1) {
      *(int *)(param_1 + 0x10) = iVar2 + 1;
      this_00 = *(EnumValueDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar2 * 4);
    }
    else {
      if (iVar1 == *(int *)(param_1 + 0x18)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 0xc),iVar1 + 1);
        iVar1 = *(int *)(param_1 + 0x14);
      }
      *(int *)(param_1 + 0x14) = iVar1 + 1;
      this_00 = operator_new(0x1c);
      EnumValueDescriptorProto::EnumValueDescriptorProto(this_00);
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x10) = iVar1 + 1;
      *(EnumValueDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar1 * 4) = this_00;
    }
    iVar1 = ParseEnumConstant(this,this_00,aLStack_20);
  }
  LocationRecorder::~LocationRecorder(aLStack_20);
  return iVar1;
}
