// 功能：实现 ExamineIfOptionIsSet：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::ExamineIfOptionIsSet、std::__throw_length_error、std::__cxx11::string::_M_append、AddError、operator_delete，使用字符串 "Option ""，根据条件分支处理，包含循环遍历。
// 名称：ExamineIfOptionIsSet
// 地址：0x60fe4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::ExamineIfOptionIsSet(__gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor
   const* const*, std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> > >,
   __gnu_cxx::__normal_iterator<google::protobuf::FieldDescriptor const* const*,
   std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> > >, google::protobuf::FieldDescriptor
   const*, std::__cxx11::string const&, google::protobuf::UnknownFieldSet const&) */

undefined4 __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::ExamineIfOptionIsSet
          (OptionInterpreter *this,int *param_2,int *param_3,int param_4,undefined4 param_5,
          int *param_6)

{
  LogMessage *pLVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *local_64;
  int local_60;
  undefined1 auStack_5c [16];
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  if (param_2 == param_3) {
    param_6 = (int *)*param_6;
    if (param_6 != (int *)0x0) {
      puVar4 = (uint *)*param_6;
      for (iVar7 = 0; iVar7 < param_6[1] - *param_6 >> 4; iVar7 = iVar7 + 1) {
        if ((*puVar4 & 0x1fffffff) == *(uint *)(param_4 + 0x14)) {
          std::operator+((char *)&local_64,(string *)"Option \"");
          if (0x3fffffffU - local_60 < 0x12) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa00f8);
          puVar8 = puVar2 + 2;
          if ((undefined4 *)*puVar2 == puVar8) {
            local_44 = *puVar8;
            uStack_40 = puVar2[3];
            uStack_3c = puVar2[4];
            uStack_38 = puVar2[5];
            local_4c = &local_44;
          }
          else {
            local_44 = puVar2[2];
            local_4c = (undefined4 *)*puVar2;
          }
          local_48 = puVar2[1];
          *(undefined1 *)(puVar2 + 2) = 0;
          puVar2[1] = 0;
          iVar7 = *(int *)(this + 4);
          uVar6 = *(undefined4 *)(this + 8);
          *puVar2 = puVar8;
          AddError(*(DescriptorBuilder **)this,iVar7 + 0x18,uVar6,7,&local_4c);
          if (local_4c != &local_44) {
            operator_delete(local_4c);
          }
          if (local_64 != auStack_5c) {
            operator_delete(local_64);
          }
          return 0;
        }
        puVar4 = puVar4 + 4;
      }
    }
  }
  else {
    piVar5 = (int *)*param_6;
    if (piVar5 != (int *)0x0) {
      iVar7 = 0;
      do {
        iVar9 = *piVar5;
        if (piVar5[1] - iVar9 >> 4 <= iVar7) {
          return 1;
        }
        iVar3 = iVar9 + iVar7 * 0x10;
        if (*(uint *)(*param_2 + 0x14) == (*(uint *)(iVar9 + iVar7 * 0x10) & 0x1fffffff)) {
          iVar9 = *(int *)(*param_2 + 0x18);
          if (iVar9 == 10) {
            if (*(byte *)(iVar3 + 3) >> 5 == 4) {
              iVar9 = ExamineIfOptionIsSet
                                (this,param_2 + 1,param_3,param_4,param_5,*(undefined4 *)(iVar3 + 8)
                                );
              if (iVar9 == 0) {
                return 0;
              }
              piVar5 = (int *)*param_6;
            }
          }
          else {
            if (iVar9 != 0xb) {
              internal::LogMessage::LogMessage
                        ((LogMessage *)&local_4c,3,"google/protobuf/descriptor.cc",0x11ca);
              pLVar1 = (LogMessage *)
                       internal::LogMessage::operator<<
                                 ((LogMessage *)&local_4c,"Invalid wire type for CPPTYPE_MESSAGE: ")
              ;
              pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,iVar9);
              internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar1);
              internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
              return 0;
            }
            if (*(byte *)(iVar3 + 3) >> 5 == 3) {
              UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)&local_4c);
              iVar9 = UnknownFieldSet::ParseFromArray
                                ((UnknownFieldSet *)&local_4c,(void *)**(undefined4 **)(iVar3 + 8),
                                 (*(undefined4 **)(iVar3 + 8))[1]);
              if ((iVar9 != 0) &&
                 (iVar9 = ExamineIfOptionIsSet
                                    (this,param_2 + 1,param_3,param_4,param_5,
                                     (UnknownFieldSet *)&local_4c), iVar9 == 0)) {
                UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)&local_4c);
                return 0;
              }
              UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)&local_4c);
              piVar5 = (int *)*param_6;
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (piVar5 != (int *)0x0);
    }
  }
  return 1;
}
