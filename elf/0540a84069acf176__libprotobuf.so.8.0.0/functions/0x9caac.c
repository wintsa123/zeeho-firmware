// 功能：实现 ParseMessageStatement：输出日志或调试信息；调用 google::protobuf::compiler::Parser::ParseMessageStatement、TryConsumeEndOfDeclaration、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、internal::RepeatedPtrFieldBase::Reserve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ParseMessageStatement
// 地址：0x9caac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseMessageStatement(google::protobuf::DescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseMessageStatement
          (Parser *this,DescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  DescriptorProto *this_00;
  int iVar2;
  EnumDescriptorProto *this_01;
  MessageOptions *this_02;
  FieldDescriptorProto *this_03;
  LocationRecorder aLStack_20 [8];

  iVar1 = TryConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar1 == 0) {
    LocationRecorder::LocationRecorder(aLStack_20,param_2,3,*(int *)(param_1 + 0x30));
    iVar2 = *(int *)(param_1 + 0x30);
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar2 < iVar1) {
      *(int *)(param_1 + 0x30) = iVar2 + 1;
      this_00 = *(DescriptorProto **)(*(int *)(param_1 + 0x2c) + iVar2 * 4);
    }
    else {
      if (iVar1 == *(int *)(param_1 + 0x38)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 0x2c),iVar1 + 1);
        iVar1 = *(int *)(param_1 + 0x34);
      }
      *(int *)(param_1 + 0x34) = iVar1 + 1;
      this_00 = operator_new(0x68);
      DescriptorProto::DescriptorProto(this_00);
      iVar1 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x30) = iVar1 + 1;
      *(DescriptorProto **)(*(int *)(param_1 + 0x2c) + iVar1 * 4) = this_00;
    }
    iVar1 = ParseMessageDefinition(this,this_00,aLStack_20);
  }
  else {
    iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
    if (iVar1 == 0) {
      LocationRecorder::LocationRecorder(aLStack_20,param_2,4,*(int *)(param_1 + 0x40));
      iVar2 = *(int *)(param_1 + 0x40);
      iVar1 = *(int *)(param_1 + 0x44);
      if (iVar2 < iVar1) {
        *(int *)(param_1 + 0x40) = iVar2 + 1;
        this_01 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x3c) + iVar2 * 4);
      }
      else {
        if (iVar1 == *(int *)(param_1 + 0x48)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x3c),iVar1 + 1);
          iVar1 = *(int *)(param_1 + 0x44);
        }
        *(int *)(param_1 + 0x44) = iVar1 + 1;
        this_01 = operator_new(0x28);
        EnumDescriptorProto::EnumDescriptorProto(this_01);
        iVar1 = *(int *)(param_1 + 0x40);
        *(int *)(param_1 + 0x40) = iVar1 + 1;
        *(EnumDescriptorProto **)(*(int *)(param_1 + 0x3c) + iVar1 * 4) = this_01;
      }
      iVar1 = ParseEnumDefinition(this,this_01,aLStack_20);
    }
    else {
      iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
      if (iVar1 == 0) {
        LocationRecorder::LocationRecorder(aLStack_20,param_2,5);
        iVar1 = ParseExtensions(this,param_1,aLStack_20);
      }
      else {
        iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
        if (iVar1 == 0) {
          LocationRecorder::LocationRecorder(aLStack_20,param_2,6);
          iVar1 = ParseExtend(this,(RepeatedPtrField *)(param_1 + 0x1c),
                              (RepeatedPtrField *)(param_1 + 0x2c),param_2,3,aLStack_20);
        }
        else {
          iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
          if (iVar1 == 0) {
            LocationRecorder::LocationRecorder(aLStack_20,param_2,7);
            this_02 = *(MessageOptions **)(param_1 + 0x5c);
            *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x40;
            if (this_02 == (MessageOptions *)0x0) {
              this_02 = operator_new(0x3c);
              MessageOptions::MessageOptions(this_02);
              *(MessageOptions **)(param_1 + 0x5c) = this_02;
            }
            iVar1 = ParseOption(this,this_02,aLStack_20,1);
          }
          else {
            LocationRecorder::LocationRecorder(aLStack_20,param_2,2,*(int *)(param_1 + 0x10));
            iVar2 = *(int *)(param_1 + 0x10);
            iVar1 = *(int *)(param_1 + 0x14);
            if (iVar2 < iVar1) {
              *(int *)(param_1 + 0x10) = iVar2 + 1;
              this_03 = *(FieldDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar2 * 4);
            }
            else {
              if (iVar1 == *(int *)(param_1 + 0x18)) {
                internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(param_1 + 0xc),iVar1 + 1);
                iVar1 = *(int *)(param_1 + 0x14);
              }
              *(int *)(param_1 + 0x14) = iVar1 + 1;
              this_03 = operator_new(0x30);
              FieldDescriptorProto::FieldDescriptorProto(this_03);
              iVar1 = *(int *)(param_1 + 0x10);
              *(int *)(param_1 + 0x10) = iVar1 + 1;
              *(FieldDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar1 * 4) = this_03;
            }
            iVar1 = ParseMessageField(this,this_03,(RepeatedPtrField *)(param_1 + 0x2c),param_2,3,
                                      aLStack_20);
          }
        }
      }
    }
  }
  LocationRecorder::~LocationRecorder(aLStack_20);
  return iVar1;
}
