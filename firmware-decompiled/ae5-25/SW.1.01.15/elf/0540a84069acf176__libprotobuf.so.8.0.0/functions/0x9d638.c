// 功能：实现 ParseTopLevelStatement：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseTopLevelStatement、TryConsumeEndOfDeclaration、std::__cxx11::string::compare、LocationRecorder::LocationRecorder、internal::RepeatedPtrFieldBase::Reserve，使用字符串 "Expected top-lev…
// 名称：ParseTopLevelStatement
// 地址：0x9d638
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseTopLevelStatement(google::protobuf::FileDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseTopLevelStatement
          (Parser *this,FileDescriptorProto *param_1,LocationRecorder *param_2)

{
  int *piVar1;
  int iVar2;
  DescriptorProto *this_00;
  ServiceDescriptorProto *this_01;
  int iVar3;
  int iVar4;
  EnumDescriptorProto *this_02;
  FileOptions *this_03;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [5];

  iVar2 = TryConsumeEndOfDeclaration(this,";",(LocationRecorder *)0x0);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar2 == 0) {
    LocationRecorder::LocationRecorder
              ((LocationRecorder *)&local_38,param_2,4,*(int *)(param_1 + 0x3c));
    iVar3 = *(int *)(param_1 + 0x3c);
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar3 < iVar2) {
      *(int *)(param_1 + 0x3c) = iVar3 + 1;
      this_00 = *(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar3 * 4);
    }
    else {
      if (iVar2 == *(int *)(param_1 + 0x44)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 0x38),iVar2 + 1);
        iVar2 = *(int *)(param_1 + 0x40);
      }
      *(int *)(param_1 + 0x40) = iVar2 + 1;
      this_00 = operator_new(0x68);
      DescriptorProto::DescriptorProto(this_00);
      iVar2 = *(int *)(param_1 + 0x3c);
      *(int *)(param_1 + 0x3c) = iVar2 + 1;
      *(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar2 * 4) = this_00;
    }
    iVar2 = ParseMessageDefinition(this,this_00,(LocationRecorder *)&local_38);
  }
  else {
    iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
    if (iVar2 == 0) {
      LocationRecorder::LocationRecorder
                ((LocationRecorder *)&local_38,param_2,5,*(int *)(param_1 + 0x4c));
      iVar3 = *(int *)(param_1 + 0x4c);
      iVar2 = *(int *)(param_1 + 0x50);
      if (iVar3 < iVar2) {
        *(int *)(param_1 + 0x4c) = iVar3 + 1;
        this_02 = *(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar3 * 4);
      }
      else {
        if (iVar2 == *(int *)(param_1 + 0x54)) {
          internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x48),iVar2 + 1);
          iVar2 = *(int *)(param_1 + 0x50);
        }
        *(int *)(param_1 + 0x50) = iVar2 + 1;
        this_02 = operator_new(0x28);
        EnumDescriptorProto::EnumDescriptorProto(this_02);
        iVar2 = *(int *)(param_1 + 0x4c);
        *(int *)(param_1 + 0x4c) = iVar2 + 1;
        *(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar2 * 4) = this_02;
      }
      iVar2 = ParseEnumDefinition(this,this_02,(LocationRecorder *)&local_38);
    }
    else {
      iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
      if (iVar2 == 0) {
        LocationRecorder::LocationRecorder
                  ((LocationRecorder *)&local_38,param_2,6,*(int *)(param_1 + 0x5c));
        iVar3 = *(int *)(param_1 + 0x5c);
        iVar2 = *(int *)(param_1 + 0x60);
        if (iVar3 < iVar2) {
          *(int *)(param_1 + 0x5c) = iVar3 + 1;
          this_01 = *(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar3 * 4);
        }
        else {
          if (iVar2 == *(int *)(param_1 + 100)) {
            internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x58),iVar2 + 1);
            iVar2 = *(int *)(param_1 + 0x60);
          }
          *(int *)(param_1 + 0x60) = iVar2 + 1;
          this_01 = operator_new(0x28);
          ServiceDescriptorProto::ServiceDescriptorProto(this_01);
          iVar2 = *(int *)(param_1 + 0x5c);
          *(int *)(param_1 + 0x5c) = iVar2 + 1;
          *(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar2 * 4) = this_01;
        }
        iVar2 = ParseServiceDefinition(this,this_01,(LocationRecorder *)&local_38);
      }
      else {
        iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
        if (iVar2 != 0) {
          iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
          if (iVar2 == 0) {
            iVar2 = ParseImport(this,(RepeatedPtrField *)(param_1 + 0x10),
                                (RepeatedField *)(param_1 + 0x20),(RepeatedField *)(param_1 + 0x2c),
                                param_2);
          }
          else {
            iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
            if (iVar2 == 0) {
              iVar2 = ParsePackage(this,param_1,param_2);
            }
            else {
              iVar2 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
              if (iVar2 == 0) {
                LocationRecorder::LocationRecorder((LocationRecorder *)&local_38,param_2,8);
                this_03 = *(FileOptions **)(param_1 + 0x78);
                *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x200;
                if (this_03 == (FileOptions *)0x0) {
                  this_03 = operator_new(0x50);
                  FileOptions::FileOptions(this_03);
                  *(FileOptions **)(param_1 + 0x78) = this_03;
                }
                iVar2 = ParseOption(this,this_03,(LocationRecorder *)&local_38,1);
                goto LAB_0009d6ea;
              }
              local_3c = 0x2e;
              local_38 = local_30;
              local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
              local_30[0] = local_3c;
              piVar1 = local_38;
              piVar6 = (int *)"Expected top-level statement (e.g. \"message\").";
              do {
                piVar5 = piVar1;
                iVar2 = piVar6[1];
                iVar3 = piVar6[2];
                iVar4 = piVar6[3];
                bVar7 = piVar6 != (int *)0xa58ac;
                *piVar5 = *piVar6;
                piVar5[1] = iVar2;
                piVar5[2] = iVar3;
                piVar5[3] = iVar4;
                piVar1 = piVar5 + 4;
                piVar6 = piVar6 + 4;
              } while (bVar7);
              piVar5[4] = 0x22202e67;
              piVar5[5] = 0x7373656d;
              *(undefined2 *)(piVar5 + 7) = 0x2e29;
              piVar5[6] = 0x22656761;
              local_34 = local_3c;
              *(char *)((int)local_38 + local_3c) = '\0';
              AddError((string *)this);
              iVar2 = 0;
              if (local_38 != local_30) {
                operator_delete(local_38);
              }
            }
          }
          return iVar2;
        }
        LocationRecorder::LocationRecorder((LocationRecorder *)&local_38,param_2,7);
        iVar2 = ParseExtend(this,(RepeatedPtrField *)(param_1 + 0x68),
                            (RepeatedPtrField *)(param_1 + 0x38),param_2,4,
                            (LocationRecorder *)&local_38);
      }
    }
  }
LAB_0009d6ea:
  LocationRecorder::~LocationRecorder((LocationRecorder *)&local_38);
  return iVar2;
}
