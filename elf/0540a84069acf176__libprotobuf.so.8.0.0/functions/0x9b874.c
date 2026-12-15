// 功能：实现 ParseFieldOptions：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseFieldOptions、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、Consume、ParseDefaultAssignment，操作全局量 LAB_0009b90a，根据条件分支处理，包含循环遍历。
// 名称：ParseFieldOptions
// 地址：0x9b874
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseFieldOptions(google::protobuf::FieldDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

undefined4 __thiscall
google::protobuf::compiler::Parser::ParseFieldOptions
          (Parser *this,FieldDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  undefined4 uVar2;
  FieldOptions *this_00;
  LocationRecorder aLStack_28 [8];

  iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar1 != 0) {
    return 1;
  }
  LocationRecorder::LocationRecorder(aLStack_28,param_2,8);
  iVar1 = Consume(this,"[");
  if (iVar1 == 0) {
LAB_0009b90a:
    uVar2 = 0;
  }
  else {
    do {
      iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
      if (iVar1 == 0) {
        iVar1 = ParseDefaultAssignment(this,param_1,param_2);
      }
      else {
        this_00 = *(FieldOptions **)(param_1 + 0x20);
        *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x80;
        if (this_00 == (FieldOptions *)0x0) {
          this_00 = operator_new(0x44);
          FieldOptions::FieldOptions(this_00);
          *(FieldOptions **)(param_1 + 0x20) = this_00;
        }
        iVar1 = ParseOption(this,this_00,aLStack_28,0);
      }
      if (iVar1 == 0) goto LAB_0009b90a;
      iVar1 = TryConsume((char *)this);
    } while (iVar1 != 0);
    uVar2 = Consume(this,"]");
  }
  LocationRecorder::~LocationRecorder(aLStack_28);
  return uVar2;
}
