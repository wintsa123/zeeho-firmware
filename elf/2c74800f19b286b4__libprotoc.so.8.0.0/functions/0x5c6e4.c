// 功能：实现 GenerateMessageSerializationMethods：输出日志或调试信息；调用 google::protobuf::compiler::java::MessageGenerator::GenerateMessageSerializationMethods、FUN_0005b478、_M_realloc_insert<google::protobuf::Descriptor::ExtensionRange_const*>、google::protobuf::io::Printer::Pr…
// 名称：GenerateMessageSerializationMethods
// 地址：0x5c6e4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateMessageSerializationMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateMessageSerializationMethods
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  size_t sVar5;
  int *piVar6;
  int *piVar7;
  FieldDescriptor *pFVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int *local_5c;
  int *local_58;
  int *local_54;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  pvVar4 = (void *)FUN_0005b478(*(undefined4 *)this);
  iVar9 = *(int *)this;
  local_5c = (int *)0x0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  if (0 < *(int *)(iVar9 + 0x30)) {
    iVar11 = 0;
    do {
      local_38[0] = (undefined1 *)(*(int *)(iVar9 + 0x34) + iVar11 * 8);
      if (local_58 == local_54) {
        std::
        vector<google::protobuf::Descriptor::ExtensionRange_const*,std::allocator<google::protobuf::Descriptor::ExtensionRange_const*>>
        ::_M_realloc_insert<google::protobuf::Descriptor::ExtensionRange_const*>
                  ((vector<google::protobuf::Descriptor::ExtensionRange_const*,std::allocator<google::protobuf::Descriptor::ExtensionRange_const*>>
                    *)&local_5c,local_58,local_38);
        iVar9 = *(int *)this;
        if (*(int *)(iVar9 + 0x30) <= iVar11 + 1) goto LAB_0005c74a;
      }
      else {
        piVar6 = local_58 + 1;
        *local_58 = (int)local_38[0];
        local_58 = piVar6;
        if (*(int *)(iVar9 + 0x30) <= iVar11 + 1) goto LAB_0005c74a;
      }
      iVar11 = iVar11 + 1;
    } while( true );
  }
LAB_0005c7ba:
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar9 = *(int *)this;
  if (0 < *(int *)(iVar9 + 0x30)) {
    if (*(char *)(*(int *)(iVar9 + 0x10) + 0x30) == '\0') {
      if (*(int *)(*(int *)(*(int *)(iVar9 + 8) + 0x44) + 0x28) == 3) {
        pcVar15 = "Lite";
      }
      else {
        pcVar15 = "";
      }
      local_38[0] = auStack_30;
      sVar5 = strlen(pcVar15);
      std::__cxx11::string::_M_construct<char_const*>(local_38,pcVar15,pcVar15 + sVar5,0);
      ClassName_abi_cxx11_((java *)local_50,*(Descriptor **)this);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "com.google.protobuf.GeneratedMessage$lite$\n  .ExtendableMessage<$classname$>.ExtensionWriter extensionWriter =\n    newExtensionWriter();\n"
                 ,(string *)&DAT_0007fe8c,(char *)local_38,(string *)0x71bec);
    }
    else {
      if (*(int *)(*(int *)(*(int *)(iVar9 + 8) + 0x44) + 0x28) == 3) {
        pcVar15 = "Lite";
      }
      else {
        pcVar15 = "";
      }
      local_38[0] = auStack_30;
      sVar5 = strlen(pcVar15);
      std::__cxx11::string::_M_construct<char_const*>(local_38,pcVar15,pcVar15 + sVar5,0);
      ClassName_abi_cxx11_((java *)local_50,*(Descriptor **)this);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "com.google.protobuf.GeneratedMessage$lite$\n  .ExtendableMessage<$classname$>.ExtensionWriter extensionWriter =\n    newMessageSetExtensionWriter();\n"
                 ,(string *)&DAT_0007fe8c,(char *)local_38,(string *)0x71bec);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    iVar9 = *(int *)this;
  }
  uVar13 = 0;
  iVar11 = 0;
  do {
    iVar16 = *(int *)(iVar9 + 0x18);
    if (iVar11 < iVar16) {
      uVar10 = (int)local_58 - (int)local_5c >> 2;
joined_r0x0005c872:
      if (uVar13 == uVar10) {
        GenerateSerializeOneField(this,param_1,*(FieldDescriptor **)((int)pvVar4 + iVar11 * 4));
        iVar16 = iVar11 + 1;
      }
      else {
        pFVar8 = *(FieldDescriptor **)((int)pvVar4 + iVar11 * 4);
        if (*(int *)(pFVar8 + 0x14) < *(int *)local_5c[uVar13]) {
          GenerateSerializeOneField(this,param_1,pFVar8);
          iVar16 = iVar11 + 1;
        }
        else {
          uVar13 = uVar13 + 1;
          GenerateSerializeOneExtensionRange((Printer *)this,(ExtensionRange *)param_1);
          iVar16 = iVar11;
        }
      }
    }
    else {
      uVar10 = (int)local_58 - (int)local_5c >> 2;
      if (uVar10 <= uVar13) {
        if (*(int *)(*(int *)(*(int *)(iVar9 + 8) + 0x44) + 0x28) != 3) {
          if (*(char *)(*(int *)(iVar9 + 0x10) + 0x30) == '\0') {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
          else {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
        }
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
        google::protobuf::io::Printer::Indent();
        iVar9 = *(int *)this;
        if (0 < *(int *)(iVar9 + 0x18)) {
          puVar14 = (undefined4 *)((int)pvVar4 + -4);
          iVar11 = 0;
          do {
            puVar14 = puVar14 + 1;
            piVar6 = (int *)FieldGeneratorMap::get
                                      ((FieldGeneratorMap *)(this + 4),(FieldDescriptor *)*puVar14);
            (**(code **)(*piVar6 + 0x3c))(piVar6,param_1);
            iVar9 = *(int *)this;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar9 + 0x18));
        }
        if (0 < *(int *)(iVar9 + 0x30)) {
          if (*(char *)(*(int *)(iVar9 + 0x10) + 0x30) == '\0') {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
          else {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
          iVar9 = *(int *)this;
        }
        if (*(int *)(*(int *)(*(int *)(iVar9 + 8) + 0x44) + 0x28) != 3) {
          if (*(char *)(*(int *)(iVar9 + 0x10) + 0x30) == '\0') {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
          else {
            google::protobuf::io::Printer::Print((char *)param_1);
          }
        }
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
        google::protobuf::io::Printer::Print((char *)param_1);
        if (local_5c != (int *)0x0) {
          operator_delete(local_5c);
        }
        if (pvVar4 != (void *)0x0) {
          operator_delete__(pvVar4);
        }
        return;
      }
      if (iVar11 != iVar16) goto joined_r0x0005c872;
      uVar13 = uVar13 + 1;
      GenerateSerializeOneExtensionRange((Printer *)this,(ExtensionRange *)param_1);
    }
    iVar9 = *(int *)this;
    iVar11 = iVar16;
  } while( true );
LAB_0005c74a:
  piVar2 = local_58;
  piVar6 = local_5c;
  if (local_5c != local_58) {
    iVar9 = (int)local_58 - (int)local_5c;
    FUN_0005b300(local_5c,local_58,(0x1f - LZCOUNT(iVar9 >> 2)) * 2,0);
    if (iVar9 < 0x41) {
      FUN_0005b52c(piVar6,piVar2);
    }
    else {
      piVar17 = piVar6 + 0x10;
      FUN_0005b52c(piVar6,piVar17);
      if (piVar17 != piVar2) {
        piVar6 = piVar6 + 0xf;
        do {
          piVar18 = piVar17 + 1;
          piVar12 = (int *)*piVar17;
          piVar7 = (int *)*piVar6;
          iVar11 = *piVar12;
          iVar9 = *piVar7;
          piVar3 = piVar6;
          while (piVar1 = piVar3, iVar11 < iVar9) {
            piVar1[1] = (int)piVar7;
            piVar7 = (int *)piVar1[-1];
            piVar3 = piVar1 + -1;
            piVar17 = piVar1;
            iVar9 = *piVar7;
          }
          *piVar17 = (int)piVar12;
          piVar6 = piVar6 + 1;
          piVar17 = piVar18;
        } while (piVar2 != piVar18);
      }
    }
  }
  goto LAB_0005c7ba;
}
