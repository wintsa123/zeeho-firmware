// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_、memcpy、operator_delete、std::__cxx11::string::_M_create、google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_，使用字符串 "int"，并访问全局量 LAB_0…
// 名称：FUN_00061dc0
// 地址：0x61dc0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00061dc0(FieldDescriptor *param_1,int param_2,int param_3,
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  string *psVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  LogMessage *pLVar9;
  undefined4 uVar10;
  char *local_94;
  undefined4 local_90;
  char local_8c [16];
  char *local_7c;
  undefined4 local_78;
  char local_74 [10];
  undefined1 local_6a;
  undefined1 local_68;
  char **local_64;
  char *local_60;
  char *local_5c;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50;
  undefined1 local_4f;
  char *local_4c;
  size_t local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;

  local_5c = (char *)0x656d616e;
  local_60 = (char *)0x4;
  local_58 = local_58 & 0xffffff00;
  local_64 = &local_5c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::UnderscoresToCamelCase_abi_cxx11_((FieldDescriptor *)&local_4c);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00061e3e;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00061e3e:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000010;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x69706163;
  local_64[1] = (char *)0x696c6174;
  local_64[2] = (char *)0x5f64657a;
  local_64[3] = (char *)0x656d616e;
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_
            ((FieldDescriptor *)&local_4c);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00061ee2;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00061ee2:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_5c = (char *)0x736e6f63;
  local_58._0_1_ = 't';
  local_58._1_1_ = 'a';
  local_58._2_1_ = 'n';
  local_58._3_1_ = 't';
  local_54._0_1_ = '_';
  local_54._1_1_ = 'n';
  local_54._2_1_ = 'a';
  local_54._3_1_ = 'm';
  local_50 = 0x65;
  local_60 = (char *)0xd;
  local_4f = 0;
  local_64 = &local_5c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::FieldConstantName_abi_cxx11_((FieldDescriptor *)&local_4c);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00061f66;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00061f66:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_60 = (char *)0x6;
  local_58._2_2_ = SUB42(local_58,2) & 0xff00;
  local_5c = (char *)0x626d756e;
  local_58 = CONCAT22(local_58._2_2_,0x7265);
  local_64 = &local_5c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_4c);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00061fe4;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00061fe4:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_5c = (char *)0x65707974;
  local_60 = (char *)0x4;
  local_58 = local_58 & 0xffffff00;
  local_64 = &local_5c;
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator[](param_4,(string *)&local_64);
  uVar10 = google::protobuf::compiler::java::GetJavaType(param_1);
  switch(uVar10) {
  case 0:
    pcVar3 = "int";
    break;
  case 1:
    pcVar3 = "long";
    break;
  case 2:
    pcVar3 = "float";
    break;
  case 3:
    pcVar3 = "double";
    break;
  case 4:
    pcVar3 = "boolean";
    break;
  case 5:
    pcVar3 = "java.lang.String";
    break;
  case 6:
    pcVar3 = "com.google.protobuf.ByteString";
    break;
  default:
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_4c,3,"google/protobuf/compiler/java/java_primitive_field.cc",
               0x48);
    pLVar9 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_7c,pLVar9);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
  case 7:
  case 8:
    strlen((char *)0x0);
    pcVar3 = (char *)0x0;
  }
  std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),(uint)pcVar3);
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_44._0_1_ = 'b';
  local_44._1_1_ = 'o';
  local_44._2_1_ = 'x';
  local_44._3_1_ = 'e';
  local_40._0_1_ = 'd';
  local_40._1_1_ = '_';
  local_40._2_1_ = 't';
  local_40._3_1_ = 'y';
  local_48 = 10;
  local_3c = CONCAT13(local_3c._3_1_,0x6570);
  local_4c = (char *)&local_44;
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator[](param_4,(string *)&local_4c);
  google::protobuf::compiler::java::GetJavaType(param_1);
  pcVar3 = (char *)google::protobuf::compiler::java::BoxedPrimitiveTypeName();
  strlen(pcVar3);
  std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),(uint)pcVar3);
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  local_5c = (char *)0x6c656966;
  local_58._0_1_ = 'd';
  local_58._1_1_ = '_';
  local_58._2_1_ = 't';
  local_58._3_1_ = 'y';
  local_60 = (char *)0xa;
  local_54 = CONCAT13(local_54._3_1_,0x6570);
  local_64 = &local_5c;
  psVar5 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  local_44 = 0x65707974;
  local_48 = 4;
  local_40 = local_40 & 0xffffff00;
  local_4c = (char *)&local_44;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator[](param_4,(string *)&local_4c);
  std::__cxx11::string::_M_assign(psVar5);
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_90 = 0xf;
  builtin_strncpy(local_8c,"field_list_type",0x10);
  local_94 = local_8c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_94);
  builtin_strncpy(local_74,"boxed_ty",8);
  local_78 = 10;
  local_6a = 0;
  local_7c = local_74;
  puVar6 = (uint *)std::
                   map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   ::operator[](param_4,(string *)&local_7c);
  local_60 = (char *)0x0;
  local_5c = (char *)((uint)local_5c & 0xffffff00);
  local_64 = &local_5c;
  std::__cxx11::string::reserve((uint)&local_64);
  if (0x3fffffffU - (int)local_60 < 0xf) {
    std::__throw_length_error("basic_string::append");
LAB_00063868:
    std::__throw_length_error("basic_string::append");
    if (local_64 != &local_5c) {
      operator_delete(local_64);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  std::__cxx11::string::_M_append((char *)&local_64,0x7f000);
  std::__cxx11::string::_M_append((char *)&local_64,*puVar6);
  if (local_60 == (char *)0x3fffffff) goto LAB_00063868;
  puVar7 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0x83378);
  pcVar3 = (char *)(puVar7 + 2);
  if ((char *)*puVar7 == pcVar3) {
    local_44 = *(undefined4 *)pcVar3;
    local_40 = puVar7[3];
    local_3c = puVar7[4];
    uStack_38 = puVar7[5];
    local_4c = (char *)&local_44;
  }
  else {
    local_44 = puVar7[2];
    local_4c = (char *)*puVar7;
  }
  local_48 = puVar7[1];
  *puVar7 = pcVar3;
  *(undefined1 *)(puVar7 + 2) = 0;
  pcVar3 = (char *)*puVar2;
  puVar7[1] = 0;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    if (pcVar3 == (char *)(puVar2 + 2)) {
      *puVar2 = local_4c;
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      *puVar2 = local_4c;
      uVar10 = puVar2[2];
      puVar2[1] = local_48;
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062240;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062240:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  if (local_7c != local_74) {
    operator_delete(local_7c);
  }
  if (local_94 != local_8c) {
    operator_delete(local_94);
  }
  local_44._0_1_ = 'e';
  local_44._1_1_ = 'm';
  local_44._2_1_ = 'p';
  local_44._3_1_ = 't';
  local_40._0_1_ = 'y';
  local_40._1_1_ = '_';
  local_40._2_1_ = 'l';
  local_40._3_1_ = 'i';
  local_48 = 10;
  local_3c = CONCAT13(local_3c._3_1_,0x7473);
  local_4c = (char *)&local_44;
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator[](param_4,(string *)&local_4c);
  std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),0x86f28);
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  local_60 = (char *)0x7;
  local_5c = (char *)0x61666564;
  local_58 = 0x746c75;
  local_64 = &local_5c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::DefaultValue_abi_cxx11_((java *)&local_4c,param_1);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062318;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062318:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_68 = 0;
  local_78 = 0xc;
  builtin_strncpy(local_74,"default_",8);
  local_6a = 0x69;
  local_7c = local_74;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_7c);
  iVar8 = google::protobuf::compiler::java::IsDefaultValueJavaDefault(param_1);
  if (iVar8 == 0) {
    google::protobuf::compiler::java::DefaultValue_abi_cxx11_((java *)&local_64,param_1);
    puVar7 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_64,0,(char *)0x0,0x86f5c);
    pcVar3 = (char *)(puVar7 + 2);
    if ((char *)*puVar7 == pcVar3) {
      local_44 = *(undefined4 *)pcVar3;
      local_40 = puVar7[3];
      local_3c = puVar7[4];
      uStack_38 = puVar7[5];
      local_4c = (char *)&local_44;
    }
    else {
      local_44 = puVar7[2];
      local_4c = (char *)*puVar7;
    }
    local_48 = puVar7[1];
    bVar1 = true;
    *(undefined1 *)(puVar7 + 2) = 0;
    *puVar7 = pcVar3;
    puVar7[1] = 0;
    pcVar3 = (char *)*puVar2;
    if (local_4c != (char *)&local_44) goto LAB_0006237e;
LAB_00063074:
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    FUN_00061bf8((FieldDescriptor *)&local_4c,"");
    bVar1 = false;
    pcVar3 = (char *)*puVar2;
    if (local_4c == (char *)&local_44) goto LAB_00063074;
LAB_0006237e:
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
LAB_000634aa:
      local_4c = (char *)&local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 == (char *)0x0) goto LAB_000634aa;
      local_4c = pcVar3;
      local_44 = uVar10;
    }
  }
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if ((bVar1) && (local_64 != &local_5c)) {
    operator_delete(local_64);
  }
  if (local_7c != local_74) {
    operator_delete(local_7c);
  }
  local_4c = &DAT_00000010;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x69706163;
  local_64[1] = (char *)0x696c6174;
  local_64[2] = (char *)0x5f64657a;
  local_64[3] = (char *)0x65707974;
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator[](param_4,(string *)&local_64);
  uVar10 = google::protobuf::compiler::java::GetType(param_1);
  switch(uVar10) {
  case 1:
    pcVar3 = "Double";
    break;
  case 2:
    pcVar3 = "Float";
    break;
  case 3:
    pcVar3 = "Int64";
    break;
  case 4:
    pcVar3 = "UInt64";
    break;
  case 5:
    pcVar3 = "Int32";
    break;
  case 6:
    pcVar3 = "Fixed64";
    break;
  case 7:
    pcVar3 = "Fixed32";
    break;
  case 8:
    pcVar3 = "Bool";
    break;
  case 9:
    pcVar3 = "String";
    break;
  case 10:
    pcVar3 = "Group";
    break;
  case 0xb:
    pcVar3 = "Message";
    break;
  case 0xc:
    pcVar3 = "Bytes";
    break;
  case 0xd:
    pcVar3 = "UInt32";
    break;
  case 0xe:
    pcVar3 = "Enum";
    break;
  case 0xf:
    pcVar3 = "SFixed32";
    break;
  case 0x10:
    pcVar3 = "SFixed64";
    break;
  case 0x11:
    pcVar3 = "SInt32";
    break;
  case 0x12:
    pcVar3 = "SInt64";
    break;
  default:
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_4c,3,"google/protobuf/compiler/java/java_primitive_field.cc",
               0x79);
    pLVar9 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_7c,pLVar9);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
    strlen((char *)0x0);
    pcVar3 = (char *)0x0;
  }
  std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),(uint)pcVar3);
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_60 = (char *)0x3;
  local_5c = (char *)0x676174;
  local_64 = &local_5c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_4c);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_0006254a;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_0006254a:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_60 = (char *)0x8;
  local_54 = local_54 & 0xffffff00;
  local_5c = (char *)0x5f676174;
  local_58._0_1_ = 's';
  local_58._1_1_ = 'i';
  local_58._2_1_ = 'z';
  local_58._3_1_ = 'e';
  local_64 = &local_5c;
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  iVar8 = *(int *)(param_1 + 0x14);
  google::protobuf::compiler::java::GetType(param_1);
  if (0x7f < (uint)(iVar8 * 8)) {
    google::protobuf::io::CodedOutputStream::VarintSize32Fallback(iVar8 * 8);
  }
  google::protobuf::SimpleItoa_abi_cxx11_((int)&local_4c);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_000625ea;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_000625ea:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  uVar4 = google::protobuf::compiler::java::GetJavaType(param_1);
  if (uVar4 < 9) {
    if ((&DAT_00087010)[uVar4] == '\0') goto LAB_000630ca;
    FUN_00061bf8((FieldDescriptor *)&local_4c,"null_check");
    uVar4 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[](param_4,(string *)&local_4c);
    std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),0x86f80);
  }
  else {
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_4c,3,"google/protobuf/compiler/java/java_primitive_field.cc",
               0x5c);
    pLVar9 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_4c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar9);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
LAB_000630ca:
    FUN_00061bf8((FieldDescriptor *)&local_4c,"null_check");
    uVar4 = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[](param_4,(string *)&local_4c);
    std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),0x77008);
  }
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  local_44._0_1_ = 'd';
  local_44._1_1_ = 'e';
  local_44._2_1_ = 'p';
  local_44._3_1_ = 'r';
  local_40._0_1_ = 'e';
  local_40._1_1_ = 'c';
  local_40._2_1_ = 'a';
  local_40._3_1_ = 't';
  local_48 = 0xb;
  local_3c = 0x6e6f69;
  local_4c = (char *)&local_44;
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator[](param_4,(string *)&local_4c);
  if (*(char *)(*(int *)(param_1 + 0x38) + 0x26) == '\0') {
    pcVar3 = "";
  }
  else {
    pcVar3 = "@java.lang.Deprecated ";
  }
  std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),(uint)pcVar3);
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  google::protobuf::compiler::java::GetType(param_1);
  iVar8 = FUN_000614c0();
  if (iVar8 != -1) {
    FUN_00061bf8((string *)&local_64,"fixed_size");
    puVar2 = (undefined4 *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[](param_4,(string *)&local_64);
    google::protobuf::SimpleItoa_abi_cxx11_((int)&local_4c);
    pcVar3 = (char *)*puVar2;
    if (local_4c == (char *)&local_44) {
      if (local_48 != 0) {
        if (local_48 == 1) {
          *pcVar3 = (char)local_44;
          pcVar3 = (char *)*puVar2;
        }
        else {
          memcpy(pcVar3,&local_44,local_48);
          pcVar3 = (char *)*puVar2;
        }
      }
      puVar2[1] = local_48;
      pcVar3[local_48] = '\0';
    }
    else {
      *puVar2 = local_4c;
      if (pcVar3 == (char *)(puVar2 + 2)) {
        puVar2[1] = local_48;
        puVar2[2] = local_44;
      }
      else {
        puVar2[1] = local_48;
        uVar10 = puVar2[2];
        puVar2[2] = local_44;
        if (pcVar3 != (char *)0x0) {
          local_4c = pcVar3;
          local_44 = uVar10;
          goto LAB_0006270e;
        }
      }
      local_4c = (char *)&local_44;
    }
LAB_0006270e:
    local_48 = 0;
    *local_4c = '\0';
    if (local_4c != (char *)&local_44) {
      operator_delete(local_4c);
    }
    if (local_64 != &local_5c) {
      operator_delete(local_64);
    }
  }
  local_44._0_1_ = 'o';
  local_44._1_1_ = 'n';
  local_44._2_1_ = '_';
  local_44._3_1_ = 'c';
  local_40._0_1_ = 'h';
  local_40._1_1_ = 'a';
  local_40._2_1_ = 'n';
  local_40._3_1_ = 'g';
  local_48 = 10;
  local_3c = CONCAT13(local_3c._3_1_,0x6465);
  local_4c = (char *)&local_44;
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::operator[](param_4,(string *)&local_4c);
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 8) + 0x44) + 0x28) == 3) {
    pcVar3 = "";
  }
  else {
    pcVar3 = "onChanged();";
  }
  std::__cxx11::string::_M_replace(uVar4,0,*(char **)(uVar4 + 4),(uint)pcVar3);
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  local_4c = &DAT_00000019;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746567;
  local_64[1] = (char *)0x5f736168;
  local_64[3] = (char *)0x69625f64;
  local_64[2] = (char *)0x6c656966;
  local_64[4] = (char *)0x656d5f74;
  local_64[5] = (char *)0x67617373;
  *(char *)(local_64 + 6) = 'e';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_4c,param_2);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_0006281a;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_0006281a:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000019;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746573;
  local_64[1] = (char *)0x5f736168;
  local_64[3] = (char *)0x69625f64;
  local_64[2] = (char *)0x6c656966;
  local_64[4] = (char *)0x656d5f74;
  local_64[5] = (char *)0x67617373;
  *(char *)(local_64 + 6) = 'e';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_4c,param_2);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_000628d2;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_000628d2:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000019;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746567;
  local_64[1] = (char *)0x5f736168;
  local_64[3] = (char *)0x69625f64;
  local_64[2] = (char *)0x6c656966;
  local_64[4] = (char *)0x75625f74;
  local_64[5] = (char *)0x65646c69;
  *(char *)(local_64 + 6) = 'r';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_0006298a;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_0006298a:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000019;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746573;
  local_64[1] = (char *)0x5f736168;
  local_64[3] = (char *)0x69625f64;
  local_64[2] = (char *)0x6c656966;
  local_64[4] = (char *)0x75625f74;
  local_64[5] = (char *)0x65646c69;
  *(char *)(local_64 + 6) = 'r';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062a42;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062a42:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_0000001b;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x61656c63;
  local_64[1] = (char *)0x61685f72;
  local_64[2] = (char *)0x69665f73;
  local_64[3] = (char *)0x5f646c65;
  local_64[4] = (char *)0x5f746962;
  local_64[5] = (char *)0x6c697562;
  *(undefined2 *)(local_64 + 6) = 0x6564;
  *(char *)((int)local_64 + 0x1a) = 'r';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062b02;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062b02:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000017;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746567;
  local_64[1] = (char *)0x6174756d;
  local_64[4] = (char *)0x6c697562;
  local_64[2] = (char *)0x5f656c62;
  local_64[3] = (char *)0x5f746962;
  *(undefined2 *)(local_64 + 5) = 0x6564;
  *(char *)((int)local_64 + 0x16) = 'r';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateGetBit_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062bbe;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062bbe:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000017;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746573;
  local_64[1] = (char *)0x6174756d;
  local_64[4] = (char *)0x6c697562;
  local_64[2] = (char *)0x5f656c62;
  local_64[3] = (char *)0x5f746962;
  *(undefined2 *)(local_64 + 5) = 0x6564;
  *(char *)((int)local_64 + 0x16) = 'r';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateSetBit_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062c7a;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062c7a:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000019;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x61656c63;
  local_64[1] = (char *)0x756d5f72;
  local_64[3] = (char *)0x69625f65;
  local_64[2] = (char *)0x6c626174;
  local_64[4] = (char *)0x75625f74;
  local_64[5] = (char *)0x65646c69;
  *(char *)(local_64 + 6) = 'r';
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062d32;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062d32:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000016;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746567;
  local_64[1] = (char *)0x6174756d;
  local_64[2] = (char *)0x5f656c62;
  local_64[4] = (char *)0x73726170;
  local_64[3] = (char *)0x5f746962;
  *(undefined2 *)(local_64 + 5) = 0x7265;
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateGetBitMutableLocal_abi_cxx11_((java *)&local_4c,param_3)
  ;
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062de6;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062de6:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_00000016;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746573;
  local_64[1] = (char *)0x6174756d;
  local_64[2] = (char *)0x5f656c62;
  local_64[4] = (char *)0x73726170;
  local_64[3] = (char *)0x5f746962;
  *(undefined2 *)(local_64 + 5) = 0x7265;
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateSetBitMutableLocal_abi_cxx11_((java *)&local_4c,param_3)
  ;
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062e9a;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062e9a:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_0000001c;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746567;
  local_64[1] = (char *)0x5f736168;
  local_64[2] = (char *)0x6c656966;
  local_64[3] = (char *)0x69625f64;
  local_64[4] = (char *)0x72665f74;
  local_64[5] = (char *)0x6c5f6d6f;
  local_64[6] = (char *)0x6c61636f;
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateGetBitFromLocal_abi_cxx11_((java *)&local_4c,param_3);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062f4e;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062f4e:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  local_4c = &DAT_0000001a;
  local_64 = &local_5c;
  local_64 = (char **)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
  local_5c = local_4c;
  *local_64 = (char *)0x5f746573;
  local_64[1] = (char *)0x5f736168;
  local_64[3] = (char *)0x69625f64;
  local_64[2] = (char *)0x6c656966;
  local_64[4] = (char *)0x6f745f74;
  local_64[5] = (char *)0x636f6c5f;
  *(undefined2 *)(local_64 + 6) = 0x6c61;
  local_60 = local_4c;
  *(char *)((int)local_64 + (int)local_4c) = '\0';
  puVar2 = (undefined4 *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](param_4,(string *)&local_64);
  google::protobuf::compiler::java::GenerateSetBitToLocal_abi_cxx11_((java *)&local_4c,param_2);
  pcVar3 = (char *)*puVar2;
  if (local_4c == (char *)&local_44) {
    if (local_48 != 0) {
      if (local_48 == 1) {
        *pcVar3 = (char)local_44;
        pcVar3 = (char *)*puVar2;
      }
      else {
        memcpy(pcVar3,&local_44,local_48);
        pcVar3 = (char *)*puVar2;
      }
    }
    puVar2[1] = local_48;
    pcVar3[local_48] = '\0';
  }
  else {
    *puVar2 = local_4c;
    if (pcVar3 == (char *)(puVar2 + 2)) {
      puVar2[1] = local_48;
      puVar2[2] = local_44;
    }
    else {
      puVar2[1] = local_48;
      uVar10 = puVar2[2];
      puVar2[2] = local_44;
      if (pcVar3 != (char *)0x0) {
        local_4c = pcVar3;
        local_44 = uVar10;
        goto LAB_00062ffc;
      }
    }
    local_4c = (char *)&local_44;
  }
LAB_00062ffc:
  local_48 = 0;
  *local_4c = '\0';
  if (local_4c != (char *)&local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  return;
}
