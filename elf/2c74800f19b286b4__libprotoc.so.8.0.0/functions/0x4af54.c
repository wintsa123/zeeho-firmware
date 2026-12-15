// 功能：实现 GenerateMergeFromCodedStream：复制、移动或整理数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateMergeFromCodedStream、google::protobuf::io::Printer::Print、$classname$::MergePartialFromCodedStream、std::__cxx11::string::_M_construct<char_const*>、Print…
// 名称：GenerateMergeFromCodedStream
// 地址：0x4af54
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateMergeFromCodedStream(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateMergeFromCodedStream
          (MessageGenerator *this,Printer *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  size_t sVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  FieldDescriptor *pFVar8;
  int iVar9;
  FileDescriptor *pFVar10;
  undefined4 *local_70;
  char *local_60;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  if (*(char *)(*(int *)(*(int *)this + 0x10) + 0x30) != '\0') {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "bool $classname$::MergePartialFromCodedStream(\n    ::google::protobuf::io::CodedInputStream* input) {\n"
               ,(string *)0x71bec);
    pFVar10 = *(FileDescriptor **)(*(int *)this + 8);
    local_40[0] = auStack_38;
    std::__cxx11::string::_M_construct<char_const*>((string *)local_40,"","",0);
    PrintHandlingOptionalStaticInitializers
              (pFVar10,param_1,
               "  return _extensions_.ParseMessageSet(input, default_instance_,\n                                      mutable_unknown_fields());\n"
               ,
               "  return _extensions_.ParseMessageSet(input, &default_instance(),\n                                      mutable_unknown_fields());\n"
               ,"classname",(string *)(this + 4),(char *)0x0,(string *)local_40);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    google::protobuf::io::Printer::Print((char *)param_1);
    return;
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "bool $classname$::MergePartialFromCodedStream(\n    ::google::protobuf::io::CodedInputStream* input) {\n#define DO_(EXPRESSION) if (!(EXPRESSION)) return false\n  ::google::protobuf::uint32 tag;\n  while ((tag = input->ReadTag()) != 0) {\n"
             ,(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Indent();
  if (0 < *(int *)(*(int *)this + 0x18)) {
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Indent();
    puVar1 = (undefined4 *)FUN_00048ff0(*(undefined4 *)this);
    local_60 = "LENGTH_DELIMITED";
    iVar7 = 0;
    local_70 = puVar1;
    if (0 < *(int *)(*(int *)this + 0x18)) {
      do {
        pFVar8 = (FieldDescriptor *)*local_70;
        FUN_0004a680(param_1,pFVar8);
        google::protobuf::SimpleItoa_abi_cxx11_((int)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"case $number$: {\n",(string *)"number");
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        google::protobuf::io::Printer::Indent();
        piVar2 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar8);
        local_40[0] = auStack_38;
        if (*(char *)(*(int *)(pFVar8 + 0x38) + 0x24) == '\0') {
          pcVar5 = (&PTR_s_VARINT_000a0574)
                   [(&internal::WireFormatLite::kWireTypeForFieldType)[*(int *)(pFVar8 + 0x18)]];
          pcVar6 = (char *)0xffffffff;
          if (pcVar5 != (char *)0x0) {
            sVar3 = strlen(pcVar5);
            goto LAB_0004b05c;
          }
        }
        else {
          sVar3 = 0x10;
          pcVar5 = local_60;
LAB_0004b05c:
          pcVar6 = pcVar5 + sVar3;
        }
        std::__cxx11::string::_M_construct<char_const*>(local_40,pcVar5,pcVar6,0);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,
                   "if (::google::protobuf::internal::WireFormatLite::GetTagWireType(tag) ==\n    ::google::protobuf::internal::WireFormatLite::WIRETYPE_$wiretype$) {\n"
                   ,(string *)"wiretype");
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        if ((iVar7 != 0) ||
           ((*(int *)(pFVar8 + 0x1c) == 3 && (*(char *)(*(int *)(pFVar8 + 0x38) + 0x24) == '\0'))))
        {
          google::protobuf::io::Printer::Print((char *)param_1," parse_$name$:\n",(string *)0x7ecac)
          ;
        }
        google::protobuf::io::Printer::Indent();
        if (*(char *)(*(int *)(pFVar8 + 0x38) + 0x24) == '\0') {
          (**(code **)(*piVar2 + 0x34))(piVar2,param_1);
        }
        else {
          (**(code **)(*piVar2 + 0x38))(piVar2,param_1);
        }
        google::protobuf::io::Printer::Outdent();
        if ((*(int *)(pFVar8 + 0x1c) == 3) && (3 < *(int *)(pFVar8 + 0x18) - 9U)) {
          if (*(char *)(*(int *)(pFVar8 + 0x38) + 0x24) == '\0') {
            google::protobuf::io::Printer::Print((char *)param_1);
            google::protobuf::io::Printer::Indent();
            (**(code **)(*piVar2 + 0x38))(piVar2,param_1);
          }
          else {
            pcVar5 = (&PTR_s_VARINT_000a0574)
                     [(&internal::WireFormatLite::kWireTypeForFieldType)[*(int *)(pFVar8 + 0x18)]];
            pcVar6 = (char *)0xffffffff;
            local_40[0] = auStack_38;
            if (pcVar5 != (char *)0x0) {
              sVar3 = strlen(pcVar5);
              pcVar6 = pcVar5 + sVar3;
            }
            std::__cxx11::string::_M_construct<char_const*>(local_40,pcVar5,pcVar6,0);
            google::protobuf::io::Printer::Print
                      ((char *)param_1,
                       "} else if (::google::protobuf::internal::WireFormatLite::GetTagWireType(tag)\n           == ::google::protobuf::internal::WireFormatLite::\n              WIRETYPE_$wiretype$) {\n"
                       ,(string *)"wiretype");
            if (local_40[0] != auStack_38) {
              operator_delete(local_40[0]);
            }
            google::protobuf::io::Printer::Indent();
            (**(code **)(*piVar2 + 0x34))(piVar2,param_1);
          }
          google::protobuf::io::Printer::Outdent();
        }
        google::protobuf::io::Printer::Print((char *)param_1);
        if ((*(int *)(pFVar8 + 0x1c) == 3) && (*(char *)(*(int *)(pFVar8 + 0x38) + 0x24) == '\0')) {
          google::protobuf::SimpleItoa_abi_cxx11_((uint)local_40);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"if (input->ExpectTag($tag$)) goto parse_$name$;\n",
                     (string *)&DAT_00071c9c,(char *)local_40,(string *)0x7ecac);
          if (local_40[0] == auStack_38) goto LAB_0004b0d6;
          operator_delete(local_40[0]);
          if (*(int *)(*(int *)this + 0x18) <= iVar7 + 1) goto LAB_0004b3ee;
LAB_0004b0e6:
          google::protobuf::SimpleItoa_abi_cxx11_((uint)local_40);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"if (input->ExpectTag($next_tag$)) goto parse_$next_name$;\n",
                     (string *)"next_tag",(char *)local_40,(string *)"next_name");
          if (local_40[0] != auStack_38) {
            operator_delete(local_40[0]);
          }
        }
        else {
LAB_0004b0d6:
          if (iVar7 + 1 < *(int *)(*(int *)this + 0x18)) goto LAB_0004b0e6;
LAB_0004b3ee:
          google::protobuf::io::Printer::Print((char *)param_1);
        }
        iVar7 = iVar7 + 1;
        google::protobuf::io::Printer::Print((char *)param_1);
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
        local_70 = local_70 + 1;
      } while (iVar7 < *(int *)(*(int *)this + 0x18));
    }
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Indent();
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete__(puVar1);
    }
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(*(int *)this + 0x30) < 1) {
    iVar7 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
  }
  else {
    google::protobuf::io::Printer::Print((char *)param_1);
    if (0 < *(int *)(*(int *)this + 0x30)) {
      iVar9 = *(int *)(*(int *)this + 0x34);
      iVar7 = 0;
      do {
        if (*(int *)(iVar9 + 4) < 0x20000000) {
          google::protobuf::SimpleItoa_abi_cxx11_((uint)local_58);
          google::protobuf::SimpleItoa_abi_cxx11_((uint)local_40);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"($start$u <= tag && tag < $end$u)",(string *)"start",
                     (char *)local_58,(string *)&DAT_00076ca4);
          if (local_40[0] != auStack_38) {
            operator_delete(local_40[0]);
          }
          puVar4 = local_58[0];
          if (local_58[0] != auStack_50) {
LAB_0004b254:
            operator_delete(puVar4);
            goto LAB_0004b258;
          }
          iVar9 = *(int *)this;
          if (*(int *)(iVar9 + 0x30) <= iVar7 + 1) break;
        }
        else {
          google::protobuf::SimpleItoa_abi_cxx11_((uint)local_40);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"($start$u <= tag)",(string *)"start");
          puVar4 = local_40[0];
          if (local_40[0] != auStack_38) goto LAB_0004b254;
LAB_0004b258:
          iVar9 = *(int *)this;
          if (*(int *)(iVar9 + 0x30) <= iVar7 + 1) break;
        }
        iVar7 = iVar7 + 1;
        iVar9 = *(int *)(iVar9 + 0x34) + iVar7 * 8;
        google::protobuf::io::Printer::Print((char *)param_1);
      } while( true );
    }
    google::protobuf::io::Printer::Print((char *)param_1);
    pFVar10 = *(FileDescriptor **)(*(int *)this + 8);
    if (*(int *)(*(int *)(pFVar10 + 0x44) + 0x28) == 3) {
      local_58[0] = auStack_50;
      std::__cxx11::string::_M_construct<char_const*>((string *)local_58,"","",0);
      local_40[0] = auStack_38;
      std::__cxx11::string::_M_construct<char_const*>((string *)local_40,"","",0);
      PrintHandlingOptionalStaticInitializers
                (pFVar10,param_1,"  DO_(_extensions_.ParseField(tag, input, default_instance_));\n",
                 "  DO_(_extensions_.ParseField(tag, input, &default_instance()));\n",(char *)0x0,
                 (string *)local_58,(char *)0x0,(string *)local_40);
    }
    else {
      local_58[0] = auStack_50;
      std::__cxx11::string::_M_construct<char_const*>((string *)local_58,"","",0);
      local_40[0] = auStack_38;
      std::__cxx11::string::_M_construct<char_const*>((string *)local_40,"","",0);
      PrintHandlingOptionalStaticInitializers
                (pFVar10,param_1,
                 "  DO_(_extensions_.ParseField(tag, input, default_instance_,\n                              mutable_unknown_fields()));\n"
                 ,
                 "  DO_(_extensions_.ParseField(tag, input, &default_instance(),\n                              mutable_unknown_fields()));\n"
                 ,(char *)0x0,(string *)local_58,(char *)0x0,(string *)local_40);
    }
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    google::protobuf::io::Printer::Print((char *)param_1);
    iVar7 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
  }
  if (iVar7 == 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  else {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  if (0 < *(int *)(*(int *)this + 0x18)) {
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
