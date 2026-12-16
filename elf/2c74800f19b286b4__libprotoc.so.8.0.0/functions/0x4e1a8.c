// 功能：实现 GenerateClassMethods：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateClassMethods、EnumGenerator::GenerateMethods、google::protobuf::io::Printer::Print、FieldGeneratorMap::get、ClassName_abi_cxx11_，使用字符串 "const int $classname$::$consta…
// 名称：GenerateClassMethods
// 地址：0x4e1a8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateClassMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateClassMethods
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  Descriptor *pDVar2;
  int iVar3;
  int iVar4;
  FieldDescriptor *pFVar5;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x28)) {
    iVar4 = 0;
    do {
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      EnumGenerator::GenerateMethods(*(EnumGenerator **)(*(int *)(this + 0x44) + iVar3),param_1);
      iVar3 = *(int *)this;
    } while (iVar4 < *(int *)(iVar3 + 0x28));
  }
  if (0 < *(int *)(iVar3 + 0x20)) {
    iVar4 = 0;
    do {
      iVar3 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      GenerateClassMethods(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar3),param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar3 = *(int *)this;
    } while (iVar4 < *(int *)(iVar3 + 0x20));
  }
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = 0;
    do {
      while( true ) {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 0x38),
                                   (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar3 + 0x1c)));
        if (*(code **)(*piVar1 + 0x14) == FieldGenerator::GenerateNonInlineAccessorDefinitions)
        break;
        iVar4 = iVar4 + 1;
        (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
        iVar3 = *(int *)this;
        if (*(int *)(iVar3 + 0x18) <= iVar4) goto LAB_0004e25c;
      }
      iVar3 = *(int *)this;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x18));
  }
LAB_0004e25c:
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = 0;
    do {
      pFVar5 = (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar3 + 0x1c));
      if (pFVar5[0x20] == (FieldDescriptor)0x0) {
        pDVar2 = *(Descriptor **)(pFVar5 + 0x24);
      }
      else {
        pDVar2 = *(Descriptor **)(pFVar5 + 0x28);
      }
      ClassName_abi_cxx11_((cpp *)local_58,pDVar2,false);
      FieldConstantName_abi_cxx11_((cpp *)local_40,pFVar5);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"const int $classname$::$constant_name$;\n",(string *)0x71bec,
                 (char *)local_58,(string *)"constant_name");
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      iVar3 = *(int *)this;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x18));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  if (0 < *(int *)(*(int *)this + 0x38)) {
    iVar3 = 0;
    do {
      iVar4 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      ExtensionGenerator::GenerateDefinition
                (*(ExtensionGenerator **)(*(int *)(this + 0x48) + iVar4),param_1);
    } while (iVar3 < *(int *)(*(int *)this + 0x38));
  }
  GenerateStructors(this,param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 2) {
    GenerateClear(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
    GenerateMergeFromCodedStream(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
    GenerateSerializeWithCachedSizes(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
    if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 1) {
      GenerateSerializeWithCachedSizesToArray(this,param_1);
      google::protobuf::io::Printer::Print((char *)param_1);
    }
    GenerateByteSize(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
    GenerateMergeFrom(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
    GenerateCopyFrom(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
    GenerateIsInitialized(this,param_1);
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  GenerateSwap(this,param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) {
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "::std::string $classname$::GetTypeName() const {\n  return \"$type_name$\";\n}\n\n",
               (string *)0x71bec,(char *)(this + 4),(string *)"type_name");
    return;
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "::google::protobuf::Metadata $classname$::GetMetadata() const {\n  protobuf_AssignDescriptorsOnce();\n  ::google::protobuf::Metadata metadata;\n  metadata.descriptor = $classname$_descriptor_;\n  metadata.reflection = $classname$_reflection_;\n  return metadata;\n}\n\n"
             ,(string *)0x71bec);
  return;
}
