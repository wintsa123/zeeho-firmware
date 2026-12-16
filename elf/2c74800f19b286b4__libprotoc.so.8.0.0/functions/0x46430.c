// 功能：实现 GenerateBuildDescriptors：处理相关业务逻辑；调用 block、google::protobuf::compiler::cpp::FileGenerator::GenerateBuildDescriptors、GlobalAssignDescriptorsName、google::protobuf::io::Printer::Print、$assigndescriptorsname$，使用字符串 " void $assigndescriptorsname$() { "，并访问全局量…
// 名称：GenerateBuildDescriptors
// 地址：0x46430
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00046886) */
/* WARNING: Removing unreachable block (ram,0x0004689e) */
/* WARNING: Removing unreachable block (ram,0x000468b2) */
/* WARNING: Removing unreachable block (ram,0x000468b4) */
/* WARNING: Removing unreachable block (ram,0x000468b8) */
/* WARNING: Removing unreachable block (ram,0x000468e0) */
/* WARNING: Removing unreachable block (ram,0x000468e4) */
/* WARNING: Removing unreachable block (ram,0x000468ec) */
/* WARNING: Removing unreachable block (ram,0x000468f0) */
/* WARNING: Removing unreachable block (ram,0x000468f6) */
/* WARNING: Removing unreachable block (ram,0x000468fa) */
/* WARNING: Removing unreachable block (ram,0x00046940) */
/* google::protobuf::compiler::cpp::FileGenerator::GenerateBuildDescriptors(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::FileGenerator::GenerateBuildDescriptors
          (FileGenerator *this,Printer *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  FileDescriptor *pFVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 *local_11c;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 local_c0 [4];
  undefined1 *local_b0 [2];
  undefined1 auStack_a8 [132];

  puVar1 = *(undefined4 **)this;
  if (*(int *)(puVar1[0x11] + 0x28) != 3) {
    GlobalAssignDescriptorsName((cpp *)local_b0,(string *)*puVar1);
    google::protobuf::io::Printer::Print
              ((char *)param_1,"\nvoid $assigndescriptorsname$() {\n",
               (string *)"assigndescriptorsname");
    if (local_b0[0] != auStack_a8) {
      operator_delete(local_b0[0]);
    }
    google::protobuf::io::Printer::Indent();
    GlobalAddDescriptorsName((cpp *)local_b0,(string *)**(undefined4 **)this);
    google::protobuf::io::Printer::Print
              ((char *)param_1,"$adddescriptorsname$();\n",(string *)"adddescriptorsname");
    if (local_b0[0] != auStack_a8) {
      operator_delete(local_b0[0]);
    }
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "const ::google::protobuf::FileDescriptor* file =\n  ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(\n    \"$filename$\");\nGOOGLE_CHECK(file != NULL);\n"
               ,(string *)0x743f4);
    iVar2 = *(int *)this;
    if (0 < *(int *)(iVar2 + 0x24)) {
      iVar3 = 0;
      do {
        iVar2 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        MessageGenerator::GenerateDescriptorInitializer
                  (*(Printer **)(*(int *)(this + 4) + iVar2),(int)param_1);
        iVar2 = *(int *)this;
      } while (iVar3 < *(int *)(iVar2 + 0x24));
    }
    if (0 < *(int *)(iVar2 + 0x2c)) {
      iVar3 = 0;
      do {
        iVar2 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        EnumGenerator::GenerateDescriptorInitializer
                  (*(Printer **)(*(int *)(this + 8) + iVar2),(int)param_1);
        iVar2 = *(int *)this;
      } while (iVar3 < *(int *)(iVar2 + 0x2c));
    }
    if (((0 < *(int *)(iVar2 + 0x34)) && (*(int *)(*(int *)(iVar2 + 0x44) + 0x28) != 3)) &&
       (*(char *)(*(int *)(iVar2 + 0x44) + 0x2e) != '\0')) {
      iVar2 = 0;
      do {
        iVar3 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        ServiceGenerator::GenerateDescriptorInitializer
                  (*(Printer **)(*(int *)(this + 0xc) + iVar3),(int)param_1);
      } while (iVar2 < *(int *)(*(int *)this + 0x34));
    }
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
    GlobalAssignDescriptorsName((cpp *)local_b0,(string *)**(undefined4 **)this);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "namespace {\n\nGOOGLE_PROTOBUF_DECLARE_ONCE(protobuf_AssignDescriptors_once_);\ninline void protobuf_AssignDescriptorsOnce() {\n  ::google::protobuf::GoogleOnceInit(&protobuf_AssignDescriptors_once_,\n                 &$assigndescriptorsname$);\n}\n\n"
               ,(string *)"assigndescriptorsname");
    if (local_b0[0] != auStack_a8) {
      operator_delete(local_b0[0]);
    }
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Indent();
    if (0 < *(int *)(*(int *)this + 0x24)) {
      iVar2 = 0;
      do {
        iVar3 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        MessageGenerator::GenerateTypeRegistrations
                  (*(MessageGenerator **)(*(int *)(this + 4) + iVar3),param_1);
      } while (iVar2 < *(int *)(*(int *)this + 0x24));
    }
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
    puVar1 = *(undefined4 **)this;
  }
  local_11c = auStack_a8;
  GlobalShutdownFileName((cpp *)local_b0,(string *)*puVar1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"\nvoid $shutdownfilename$() {\n",(string *)"shutdownfilename");
  if (local_b0[0] != local_11c) {
    operator_delete(local_b0[0]);
  }
  google::protobuf::io::Printer::Indent();
  if (0 < *(int *)(*(int *)this + 0x24)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      MessageGenerator::GenerateShutdownCode
                (*(MessageGenerator **)(*(int *)(this + 4) + iVar3),param_1);
    } while (iVar2 < *(int *)(*(int *)this + 0x24));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  pFVar4 = *(FileDescriptor **)this;
  GlobalAddDescriptorsName((cpp *)&local_c8,*(string **)pFVar4);
  local_b0[0] = local_11c;
  std::__cxx11::string::_M_construct<char_const*>((cpp *)local_b0,"","",0);
  PrintHandlingOptionalStaticInitializers
            (pFVar4,param_1,
             "void $adddescriptorsname$() {\n  static bool already_here = false;\n  if (already_here) return;\n  already_here = true;\n  GOOGLE_PROTOBUF_VERIFY_VERSION;\n\n"
             ,"void $adddescriptorsname$_impl() {\n  GOOGLE_PROTOBUF_VERIFY_VERSION;\n\n",
             "adddescriptorsname",(string *)&local_c8,(char *)0x0,(string *)local_b0);
  if (local_b0[0] != local_11c) {
    operator_delete(local_b0[0]);
  }
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  google::protobuf::io::Printer::Indent();
  puVar1 = *(undefined4 **)this;
  if (0 < (int)puVar1[3]) {
    iVar2 = 0;
    do {
      puVar1 = *(undefined4 **)(puVar1[4] + iVar2 * 4);
      local_c8 = (undefined4 *)0x0;
      local_c4 = (undefined4 *)0x0;
      local_c0[0] = 0;
      google::protobuf::SplitStringUsing((string *)puVar1[1],".",(vector *)&local_c8);
      google::protobuf::io::Printer::Print((char *)param_1);
      if (local_c4 != local_c8) {
        uVar5 = 0;
        do {
          google::protobuf::io::Printer::Print((char *)param_1,"$name$::",(string *)0x7ecac);
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(((int)local_c4 - (int)local_c8 >> 3) * -0x55555555));
      }
      GlobalAddDescriptorsName((cpp *)local_b0,(string *)*puVar1);
      google::protobuf::io::Printer::Print((char *)param_1,"$name$();\n",(string *)0x7ecac);
      if (local_b0[0] != local_11c) {
        operator_delete(local_b0[0]);
      }
      puVar1 = local_c4;
      if (local_c8 != local_c4) {
        puVar6 = local_c8 + 2;
        puVar7 = local_c8;
        do {
          if ((undefined4 *)puVar6[-2] != puVar6) {
            operator_delete((undefined4 *)puVar6[-2]);
          }
          puVar7 = puVar7 + 6;
          puVar6 = puVar6 + 6;
        } while (puVar1 != puVar7);
        puVar1 = local_c8;
      }
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      puVar1 = *(undefined4 **)this;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)puVar1[3]);
  }
  if (*(int *)(puVar1[0x11] + 0x28) == 3) {
    if ((int)puVar1[9] < 1) goto LAB_00046958;
    iVar2 = 0;
LAB_00046772:
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      MessageGenerator::GenerateDefaultInstanceAllocator
                (*(MessageGenerator **)(*(int *)(this + 4) + iVar3),param_1);
      puVar1 = *(undefined4 **)this;
      iVar3 = puVar1[9];
    } while (iVar2 < iVar3);
    if (0 < (int)puVar1[0xf]) goto LAB_0004678e;
  }
  else {
    google::protobuf::FileDescriptorProto::FileDescriptorProto((FileDescriptorProto *)local_b0);
    google::protobuf::FileDescriptor::CopyTo(*(FileDescriptorProto **)this);
    google::protobuf::MessageLite::SerializeToString((string *)local_b0);
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_c8);
    google::protobuf::io::Printer::Print((char *)param_1,", $size$);\n",(string *)0x73da8);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "::google::protobuf::MessageFactory::InternalRegisterGeneratedFile(\n  \"$filename$\", &protobuf_RegisterTypes);\n"
               ,(string *)0x743f4);
    google::protobuf::FileDescriptorProto::~FileDescriptorProto((FileDescriptorProto *)local_b0);
    puVar1 = *(undefined4 **)this;
    if (0 < (int)puVar1[9]) {
      iVar2 = 0;
      goto LAB_00046772;
    }
LAB_00046958:
    if ((int)puVar1[0xf] < 1) goto LAB_000467c6;
LAB_0004678e:
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      ExtensionGenerator::GenerateRegistration
                (*(ExtensionGenerator **)(*(int *)(this + 0x10) + iVar3),param_1);
      puVar1 = *(undefined4 **)this;
    } while (iVar2 < (int)puVar1[0xf]);
    iVar3 = puVar1[9];
  }
  if (0 < iVar3) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      MessageGenerator::GenerateDefaultInstanceInitializer
                (*(MessageGenerator **)(*(int *)(this + 4) + iVar3),param_1);
      puVar1 = *(undefined4 **)this;
    } while (iVar2 < (int)puVar1[9]);
  }
LAB_000467c6:
  GlobalShutdownFileName((cpp *)local_b0,(string *)*puVar1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"::google::protobuf::internal::OnShutdown(&$shutdownfilename$);\n",
             (string *)"shutdownfilename");
  if (local_b0[0] != local_11c) {
    operator_delete(local_b0[0]);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  pFVar4 = *(FileDescriptor **)this;
  GlobalAddDescriptorsName((cpp *)&local_c8,*(string **)pFVar4);
  FilenameIdentifier((cpp *)local_b0,(string *)**(undefined4 **)this);
  PrintHandlingOptionalStaticInitializers
            (pFVar4,param_1,
             "// Force AddDescriptors() to be called at static initialization time.\nstruct StaticDescriptorInitializer_$filename$ {\n  StaticDescriptorInitializer_$filename$() {\n    $adddescriptorsname$();\n  }\n} static_descriptor_initializer_$filename$_;\n"
             ,
             "GOOGLE_PROTOBUF_DECLARE_ONCE($adddescriptorsname$_once_);\nvoid $adddescriptorsname$() {\n  ::google::protobuf::::google::protobuf::GoogleOnceInit(&$adddescriptorsname$_once_,\n                 &$adddescriptorsname$_impl);\n}\n"
             ,"adddescriptorsname",(string *)&local_c8,"filename",(string *)local_b0);
  if (local_b0[0] != local_11c) {
    operator_delete(local_b0[0]);
  }
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  return;
}
