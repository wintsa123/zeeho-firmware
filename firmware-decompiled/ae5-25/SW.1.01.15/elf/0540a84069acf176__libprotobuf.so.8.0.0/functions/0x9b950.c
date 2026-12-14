// 功能：实现 ParseEnumConstantOptions：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseEnumConstantOptions、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、Consume、operator_new，操作全局量 LAB_0009b9cc，根据条件分支处理，包含循环遍历。
// 名称：ParseEnumConstantOptions
// 地址：0x9b950
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseEnumConstantOptions(google::protobuf::EnumValueDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseEnumConstantOptions
          (Parser *this,EnumValueDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  EnumValueOptions *this_00;
  LocationRecorder aLStack_20 [8];

  iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar1 != 0) {
    return 1;
  }
  LocationRecorder::LocationRecorder(aLStack_20,param_2,3);
  iVar1 = Consume(this,"[");
  if (iVar1 == 0) {
LAB_0009b9cc:
    uVar2 = 0;
  }
  else {
    do {
      this_00 = *(EnumValueOptions **)(param_1 + 0xc);
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 4;
      if (this_00 == (EnumValueOptions *)0x0) {
        this_00 = operator_new(0x38);
        EnumValueOptions::EnumValueOptions(this_00);
        *(EnumValueOptions **)(param_1 + 0xc) = this_00;
      }
      iVar1 = ParseOption(this,this_00,aLStack_20,0);
      if (iVar1 == 0) goto LAB_0009b9cc;
      iVar1 = TryConsume((char *)this);
    } while (iVar1 != 0);
    uVar2 = Consume(this,"]");
  }
  LocationRecorder::~LocationRecorder(aLStack_20);
  return uVar2;
}
