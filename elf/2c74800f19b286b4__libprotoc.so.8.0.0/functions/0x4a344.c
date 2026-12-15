// 功能：实现 GenerateMergeFrom：复制、移动或整理数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateMergeFrom、google::protobuf::io::Printer::Print、$classname$::CheckTypeAndMergeFrom、MergeFrom、google::protobuf::down_cast<const $classname$*>，使用字符串 "void $classname$…
// 名称：GenerateMergeFrom
// 地址：0x4a344
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateMergeFrom(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateMergeFrom
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  FieldDescriptor *pFVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "void $classname$::CheckTypeAndMergeFrom(\n    const ::google::protobuf::MessageLite& from) {\n  MergeFrom(*::google::protobuf::down_cast<const $classname$*>(&from));\n}\n\n"
               ,(string *)0x71bec);
  }
  else {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "void $classname$::MergeFrom(const ::google::protobuf::Message& from) {\n  GOOGLE_CHECK_NE(&from, this);\n"
               ,(string *)0x71bec);
    google::protobuf::io::Printer::Indent();
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "const $classname$* source =\n  ::google::protobuf::internal::dynamic_cast_if_available<const $classname$*>(\n    &from);\nif (source == NULL) {\n  ::google::protobuf::internal::ReflectionOps::Merge(from, this);\n} else {\n  MergeFrom(*source);\n}\n"
               ,(string *)0x71bec);
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "void $classname$::MergeFrom(const $classname$& from) {\n  GOOGLE_CHECK_NE(&from, this);\n"
             ,(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x18)) {
    iVar7 = 0;
    do {
      while (pFVar2 = (FieldDescriptor *)(iVar7 * 0x48 + *(int *)(iVar5 + 0x1c)),
            *(int *)(pFVar2 + 0x1c) == 3) {
        iVar7 = iVar7 + 1;
        piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar2);
        (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
        iVar5 = *(int *)this;
        iVar3 = *(int *)(iVar5 + 0x18);
        if (iVar3 <= iVar7) goto LAB_0004a3f4;
      }
      iVar3 = *(int *)(iVar5 + 0x18);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
LAB_0004a3f4:
    if (0 < iVar3) {
      uVar8 = 0;
      uVar4 = 0xffffffff;
      do {
        pFVar2 = (FieldDescriptor *)(uVar8 * 0x48 + *(int *)(iVar5 + 0x1c));
        if (*(int *)(pFVar2 + 0x1c) != 3) {
          uVar6 = uVar4 + 7 & (int)uVar4 >> 0x20;
          if (uVar4 < 0xfffffff9) {
            uVar6 = uVar4;
          }
          if ((int)uVar6 >> 3 == (int)uVar8 >> 3) {
            if (uVar4 == 0xffffffff) goto code_r0x0004a432;
          }
          else {
            if (uVar4 != 0xffffffff) {
              google::protobuf::io::Printer::Outdent();
              google::protobuf::io::Printer::Print((char *)param_1);
            }
code_r0x0004a432:
            google::protobuf::SimpleItoa_abi_cxx11_((int)local_40);
            google::protobuf::io::Printer::Print
                      ((char *)param_1,
                       "if (from._has_bits_[$index$ / 32] & (0xffu << ($index$ % 32))) {\n",
                       (string *)"index");
            if (local_40[0] != auStack_38) {
              operator_delete(local_40[0]);
            }
            google::protobuf::io::Printer::Indent();
          }
          FieldName_abi_cxx11_((cpp *)local_40,pFVar2);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"if (from.has_$name$()) {\n",(string *)0x7ecac);
          if (local_40[0] != auStack_38) {
            operator_delete(local_40[0]);
          }
          google::protobuf::io::Printer::Indent();
          piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),pFVar2);
          (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
          google::protobuf::io::Printer::Outdent();
          google::protobuf::io::Printer::Print((char *)param_1);
          iVar5 = *(int *)this;
          uVar4 = uVar8;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < *(int *)(iVar5 + 0x18));
      if (uVar4 != 0xffffffff) {
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
        iVar5 = *(int *)this;
      }
    }
  }
  if (0 < *(int *)(iVar5 + 0x30)) {
    google::protobuf::io::Printer::Print((char *)param_1);
    iVar5 = *(int *)this;
  }
  if (*(int *)(*(int *)(*(int *)(iVar5 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
