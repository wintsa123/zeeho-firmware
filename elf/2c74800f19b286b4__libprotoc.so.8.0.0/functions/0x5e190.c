// 功能：实现 Generate：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::Generate、WriteMessageDocComment、strlen、std::__cxx11::string::_M_construct<char_const*>、google::protobuf::io::Printer::Print，使用字符串 "static"，并访问全局量 LAB_0005e31c，根据条件分支处理。
// 名称：Generate
// 地址：0x5e190
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::compiler::java::MessageGenerator::Generate(google::protobuf::io::Printer*) */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::Generate
          (MessageGenerator *this,Printer *param_1)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  Descriptor *pDVar4;
  SubstituteArg *pSVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *local_214;
  int *local_200;
  char *local_1fc;
  int local_1f8 [4];
  int *local_1e8;
  char *local_1e4;
  int local_1e0 [4];
  int *local_1d0;
  char *local_1cc;
  int local_1c8 [4];
  int *local_1b8;
  char *local_1b4;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined1 auStack_70 [32];
  undefined1 *local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [36];

  pDVar4 = *(Descriptor **)this;
  cVar7 = '\0';
  if (*(int *)(pDVar4 + 0xc) == 0) {
    cVar7 = *(char *)(*(int *)(*(int *)(pDVar4 + 8) + 0x44) + 0x2c);
  }
  WriteMessageDocComment(param_1,pDVar4);
  local_1f8[0] = (uint)local_1f8[0]._1_3_ << 8;
  local_1fc = (char *)0x0;
  iVar6 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
  local_200 = local_1f8;
  if (*(int *)(*(int *)this + 0x30) < 1) {
    if (iVar6 == 3) {
      if (cVar7 == '\0') {
        pcVar8 = "static";
      }
      else {
        pcVar8 = "";
      }
      local_50 = auStack_48;
      sVar1 = strlen(pcVar8);
      std::__cxx11::string::_M_construct<char_const*>(&local_50,pcVar8,pcVar8 + sVar1,0);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public $static$ final class $classname$ extends\n    com.google.protobuf.GeneratedMessageLite\n    implements $classname$OrBuilder {\n"
                 ,(string *)"static",(char *)&local_50,(string *)0x71bec);
      if (local_50 != auStack_48) {
        operator_delete(local_50);
      }
      pSVar5 = (SubstituteArg *)0x30;
      pcVar8 = "com.google.protobuf.GeneratedMessageLite.Builder";
    }
    else {
      if (cVar7 == '\0') {
        pcVar8 = "static";
      }
      else {
        pcVar8 = "";
      }
      local_50 = auStack_48;
      sVar1 = strlen(pcVar8);
      std::__cxx11::string::_M_construct<char_const*>(&local_50,pcVar8,pcVar8 + sVar1,0);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public $static$ final class $classname$ extends\n    com.google.protobuf.GeneratedMessage\n    implements $classname$OrBuilder {\n"
                 ,(string *)"static",(char *)&local_50,(string *)0x71bec);
      if (local_50 != auStack_48) {
        operator_delete(local_50);
      }
      pSVar5 = (SubstituteArg *)0x2f;
      pcVar8 = "com.google.protobuf.GeneratedMessage.Builder<?>";
    }
    std::__cxx11::string::_M_replace((uint)&local_200,0,local_1fc,(uint)pcVar8);
    goto LAB_0005e31c;
  }
  if (iVar6 == 3) {
    if (cVar7 == '\0') {
      pcVar8 = "static";
    }
    else {
      pcVar8 = "";
    }
    local_50 = auStack_48;
    sVar1 = strlen(pcVar8);
    std::__cxx11::string::_M_construct<char_const*>(&local_50,pcVar8,pcVar8 + sVar1,0);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public $static$ final class $classname$ extends\n    com.google.protobuf.GeneratedMessageLite.ExtendableMessage<\n      $classname$> implements $classname$OrBuilder {\n"
               ,(string *)"static",(char *)&local_50,(string *)0x71bec);
    if (local_50 != auStack_48) {
      operator_delete(local_50);
    }
    ClassName_abi_cxx11_((java *)&local_1e8,*(Descriptor **)this);
    pSVar5 = (SubstituteArg *)&local_168;
    local_1b8 = local_1e8;
    local_1b4 = local_1e4;
    local_140 = 0;
    uStack_13c = 0xffffffff;
    local_168 = 0;
    uStack_164 = 0xffffffff;
    local_18c = 0xffffffff;
    local_114 = 0xffffffff;
    local_ec = 0xffffffff;
    local_c4 = 0xffffffff;
    local_9c = 0xffffffff;
    local_74 = 0xffffffff;
    local_4c = 0xffffffff;
    local_190 = 0;
    local_118 = 0;
    local_f0 = 0;
    local_c8 = 0;
    local_a0 = 0;
    local_78 = (undefined1 *)0x0;
    local_50 = (undefined1 *)0x0;
    google::protobuf::strings::Substitute_abi_cxx11_
              ((char *)&local_1d0,
               (SubstituteArg *)"com.google.protobuf.GeneratedMessageLite.ExtendableBuilder<$0, ?>",
               (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,pSVar5,
               (SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,
               (SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78);
    piVar2 = local_200;
    if (local_1d0 == local_1c8) {
      if (local_1cc != (char *)0x0) {
        if (local_1cc == (char *)0x1) {
          *(undefined1 *)local_200 = (undefined1)local_1c8[0];
        }
        else {
          memcpy(local_200,local_1c8,(size_t)local_1cc);
        }
      }
      local_1fc = local_1cc;
      *(char *)((int)local_200 + (int)local_1cc) = '\0';
    }
    else {
      if (local_200 != local_1f8) {
        local_200 = local_1d0;
        local_1fc = local_1cc;
        iVar6 = local_1f8[0];
        local_1f8[0] = local_1c8[0];
        if (piVar2 != (int *)0x0) {
          local_1d0 = piVar2;
          local_1c8[0] = iVar6;
          goto LAB_0005e7de;
        }
      }
      local_1f8[0] = local_1c8[0];
      local_1fc = local_1cc;
      local_200 = local_1d0;
      local_1d0 = local_1c8;
    }
LAB_0005e7de:
    local_1cc = (char *)0x0;
    *(undefined1 *)local_1d0 = 0;
    if (local_1d0 != local_1c8) {
      operator_delete(local_1d0);
    }
    piVar2 = local_1e8;
    if (local_1e8 == local_1e0) goto LAB_0005e31c;
  }
  else {
    if (cVar7 == '\0') {
      pcVar8 = "static";
    }
    else {
      pcVar8 = "";
    }
    local_50 = auStack_48;
    sVar1 = strlen(pcVar8);
    std::__cxx11::string::_M_construct<char_const*>(&local_50,pcVar8,pcVar8 + sVar1,0);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public $static$ final class $classname$ extends\n    com.google.protobuf.GeneratedMessage.ExtendableMessage<\n      $classname$> implements $classname$OrBuilder {\n"
               ,(string *)"static",(char *)&local_50,(string *)0x71bec);
    if (local_50 != auStack_48) {
      operator_delete(local_50);
    }
    ClassName_abi_cxx11_((java *)&local_1d0,*(Descriptor **)this);
    pSVar5 = (SubstituteArg *)&local_168;
    local_1b8 = local_1d0;
    local_1b4 = local_1cc;
    local_168 = 0;
    uStack_164 = 0xffffffff;
    local_140 = 0;
    uStack_13c = 0xffffffff;
    local_18c = 0xffffffff;
    local_114 = 0xffffffff;
    local_ec = 0xffffffff;
    local_c4 = 0xffffffff;
    local_9c = 0xffffffff;
    local_74 = 0xffffffff;
    local_4c = 0xffffffff;
    local_190 = 0;
    local_118 = 0;
    local_f0 = 0;
    local_c8 = 0;
    local_a0 = 0;
    local_78 = (undefined1 *)0x0;
    local_50 = (undefined1 *)0x0;
    google::protobuf::strings::Substitute_abi_cxx11_
              ((char *)&local_1e8,
               (SubstituteArg *)"com.google.protobuf.GeneratedMessage.ExtendableBuilder<$0, ?>",
               (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,pSVar5,
               (SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,
               (SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78);
    piVar2 = local_200;
    if (local_1e8 == local_1e0) {
      if (local_1e4 != (char *)0x0) {
        if (local_1e4 == (char *)0x1) {
          *(undefined1 *)local_200 = (undefined1)local_1e0[0];
        }
        else {
          memcpy(local_200,local_1e0,(size_t)local_1e4);
        }
      }
      local_1fc = local_1e4;
      *(char *)((int)local_200 + (int)local_1e4) = '\0';
    }
    else {
      if (local_200 != local_1f8) {
        local_200 = local_1e8;
        local_1fc = local_1e4;
        iVar6 = local_1f8[0];
        local_1f8[0] = local_1e0[0];
        if (piVar2 != (int *)0x0) {
          local_1e8 = piVar2;
          local_1e0[0] = iVar6;
          goto LAB_0005e2fe;
        }
      }
      local_1f8[0] = local_1e0[0];
      local_1fc = local_1e4;
      local_200 = local_1e8;
      local_1e8 = local_1e0;
    }
LAB_0005e2fe:
    local_1e4 = (char *)0x0;
    *(undefined1 *)local_1e8 = 0;
    if (local_1e8 != local_1e0) {
      operator_delete(local_1e8);
    }
    piVar2 = local_1d0;
    if (local_1d0 == local_1c8) goto LAB_0005e31c;
  }
  operator_delete(piVar2);
LAB_0005e31c:
  local_214 = auStack_48;
  google::protobuf::io::Printer::Indent();
  pcVar8 = (char *)**(undefined4 **)this;
  if (*(int *)(*(int *)((*(undefined4 **)this)[2] + 0x44) + 0x28) == 3) {
    pcVar11 = "";
  }
  else {
    pcVar11 = "  this.unknownFields = builder.getUnknownFields();";
  }
  local_50 = local_214;
  sVar1 = strlen(pcVar11);
  std::__cxx11::string::_M_construct<char_const*>
            ((EnumGenerator *)&local_50,pcVar11,pcVar11 + sVar1,0,pSVar5);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "// Use $classname$.newBuilder() to construct.\nprivate $classname$($buildertype$ builder) {\n  super(builder);\n$set_unknown_fields$\n}\n"
             ,(string *)0x71bec,pcVar8,(string *)"buildertype",(char *)&local_200,
             (string *)"set_unknown_fields");
  if (local_50 != local_214) {
    operator_delete(local_50);
  }
  pcVar8 = (char *)**(undefined4 **)this;
  if (*(int *)(*(int *)((*(undefined4 **)this)[2] + 0x44) + 0x28) == 3) {
    pcVar11 = "";
  }
  else {
    pcVar11 = " this.unknownFields = com.google.protobuf.UnknownFieldSet.getDefaultInstance(); ";
  }
  local_50 = local_214;
  sVar1 = strlen(pcVar11);
  std::__cxx11::string::_M_construct<char_const*>
            ((EnumGenerator *)&local_50,pcVar11,pcVar11 + sVar1,0);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "private $classname$(boolean noInit) {$set_default_unknown_fields$}\n\nprivate static final $classname$ defaultInstance;\npublic static $classname$ getDefaultInstance() {\n  return defaultInstance;\n}\n\npublic $classname$ getDefaultInstanceForType() {\n  return defaultInstance;\n}\n\n"
             ,(string *)0x71bec,pcVar8,(string *)"set_default_unknown_fields");
  if (local_50 != local_214) {
    operator_delete(local_50);
  }
  if ((*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) ||
     (google::protobuf::io::Printer::Print((char *)param_1),
     *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) != 2)) {
    GenerateParsingConstructor(this,param_1);
  }
  GenerateDescriptorMethods(this,param_1);
  GenerateParser(this,param_1);
  iVar6 = *(int *)this;
  if (0 < *(int *)(iVar6 + 0x28)) {
    iVar9 = 0;
    do {
      EnumGenerator::EnumGenerator
                ((EnumGenerator *)&local_50,
                 (EnumDescriptor *)(*(int *)(iVar6 + 0x2c) + iVar9 * 0x20));
      EnumGenerator::Generate((EnumGenerator *)&local_50,param_1);
      iVar9 = iVar9 + 1;
      EnumGenerator::~EnumGenerator((EnumGenerator *)&local_50);
      iVar6 = *(int *)this;
    } while (iVar9 < *(int *)(iVar6 + 0x28));
  }
  if (0 < *(int *)(iVar6 + 0x20)) {
    iVar9 = 0;
    do {
      MessageGenerator((MessageGenerator *)&local_50,
                       (Descriptor *)(*(int *)(iVar6 + 0x24) + iVar9 * 0x40));
      GenerateInterface((MessageGenerator *)&local_50,param_1);
      Generate((MessageGenerator *)&local_50,param_1);
      iVar9 = iVar9 + 1;
      ~MessageGenerator((MessageGenerator *)&local_50);
      iVar6 = *(int *)this;
    } while (iVar9 < *(int *)(iVar6 + 0x20));
  }
  if (0 < *(int *)(iVar6 + 0x18)) {
    iVar10 = 0;
    iVar9 = iVar10;
    do {
      piVar2 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(iVar10 * 0x48 + *(int *)(iVar6 + 0x1c)));
      iVar3 = (**(code **)(*piVar2 + 8))();
      iVar6 = *(int *)this;
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + iVar3;
      iVar3 = *(int *)(iVar6 + 0x18);
    } while (iVar10 < iVar3);
    iVar10 = iVar9 + 0x3e;
    if (-1 < iVar9 + 0x1f) {
      iVar10 = iVar9 + 0x1f;
    }
    if (0 < iVar9) {
      iVar6 = 0;
      do {
        GetBitFieldName_abi_cxx11_((int)&local_50);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"private int $bit_field_name$;\n",(string *)"bit_field_name");
        if (local_50 != local_214) {
          operator_delete(local_50);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar10 >> 5);
      iVar6 = *(int *)this;
      iVar3 = *(int *)(iVar6 + 0x18);
    }
    if (0 < iVar3) {
      iVar9 = 0;
      do {
        FUN_0005ba64(param_1,*(int *)(iVar6 + 0x1c) + iVar9 * 0x48);
        FieldConstantName_abi_cxx11_((FieldDescriptor *)&local_78);
        google::protobuf::SimpleItoa_abi_cxx11_((int)&local_50);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"public static final int $constant_name$ = $number$;\n",
                   (string *)"constant_name",(char *)&local_78,(string *)"number");
        if (local_50 != local_214) {
          operator_delete(local_50);
        }
        if (local_78 != auStack_70) {
          operator_delete(local_78);
        }
        piVar2 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 4),
                                   (FieldDescriptor *)(*(int *)(*(int *)this + 0x1c) + iVar9 * 0x48)
                                  );
        (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
        google::protobuf::io::Printer::Print((char *)param_1);
        iVar6 = *(int *)this;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(iVar6 + 0x18));
    }
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  iVar6 = *(int *)this;
  if (0 < *(int *)(iVar6 + 0x18)) {
    iVar9 = 0;
    do {
      piVar2 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(iVar9 * 0x48 + *(int *)(iVar6 + 0x1c)));
      (**(code **)(*piVar2 + 0x1c))(piVar2,param_1);
      iVar6 = *(int *)this;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(iVar6 + 0x18));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar6 = *(int *)(*(int *)(*(int *)this + 8) + 0x44);
  if (*(int *)(iVar6 + 0x28) != 2) {
    GenerateIsInitialized(this,param_1,0);
    GenerateMessageSerializationMethods(this,param_1);
    iVar6 = *(int *)(*(int *)(*(int *)this + 8) + 0x44);
  }
  if (*(char *)(iVar6 + 0x2d) != '\0') {
    GenerateEqualsAndHashCode(this,param_1);
  }
  GenerateParseFromMethods(this,param_1);
  GenerateBuilder(this,param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "\nstatic {\n  defaultInstance = new $classname$(true);\n  defaultInstance.initFields();\n}\n\n// @@protoc_insertion_point(class_scope:$full_name$)\n"
             ,(string *)0x71bec,(char *)**(undefined4 **)this,(string *)"full_name");
  iVar6 = *(int *)this;
  if (0 < *(int *)(iVar6 + 0x38)) {
    iVar9 = 0;
    do {
      ExtensionGenerator::ExtensionGenerator
                ((ExtensionGenerator *)&local_50,
                 (FieldDescriptor *)(iVar9 * 0x48 + *(int *)(iVar6 + 0x3c)));
      ExtensionGenerator::Generate((ExtensionGenerator *)&local_50,param_1);
      iVar9 = iVar9 + 1;
      ExtensionGenerator::~ExtensionGenerator((ExtensionGenerator *)&local_50);
      iVar6 = *(int *)this;
    } while (iVar9 < *(int *)(iVar6 + 0x38));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  if (local_200 != local_1f8) {
    operator_delete(local_200);
  }
  return;
}
