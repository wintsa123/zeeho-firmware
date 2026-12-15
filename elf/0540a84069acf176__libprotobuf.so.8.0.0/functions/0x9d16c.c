// 功能：实现 ParseServiceStatement：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseServiceStatement、TryConsumeEndOfDeclaration、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParseServiceStatement
// 地址：0x9d16c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseServiceStatement(google::protobuf::ServiceDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseServiceStatement
          (Parser *this,ServiceDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  MethodDescriptorProto *this_00;
  int iVar2;
  ServiceOptions *this_01;
  LocationRecorder aLStack_20 [8];

  iVar1 = TryConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar1 == 0) {
    LocationRecorder::LocationRecorder(aLStack_20,param_2,3);
    this_01 = *(ServiceOptions **)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
    if (this_01 == (ServiceOptions *)0x0) {
      this_01 = operator_new(0x38);
      ServiceOptions::ServiceOptions(this_01);
      *(ServiceOptions **)(param_1 + 0x1c) = this_01;
    }
    iVar1 = ParseOption(this,this_01,aLStack_20,1);
  }
  else {
    LocationRecorder::LocationRecorder(aLStack_20,param_2,2,*(int *)(param_1 + 0x10));
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar2 < iVar1) {
      *(int *)(param_1 + 0x10) = iVar2 + 1;
      this_00 = *(MethodDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar2 * 4);
    }
    else {
      if (iVar1 == *(int *)(param_1 + 0x18)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 0xc),iVar1 + 1);
        iVar1 = *(int *)(param_1 + 0x14);
      }
      *(int *)(param_1 + 0x14) = iVar1 + 1;
      this_00 = operator_new(0x20);
      MethodDescriptorProto::MethodDescriptorProto(this_00);
      iVar1 = *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x10) = iVar1 + 1;
      *(MethodDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar1 * 4) = this_00;
    }
    iVar1 = ParseServiceMethod(this,this_00,aLStack_20);
  }
  LocationRecorder::~LocationRecorder(aLStack_20);
  return iVar1;
}
