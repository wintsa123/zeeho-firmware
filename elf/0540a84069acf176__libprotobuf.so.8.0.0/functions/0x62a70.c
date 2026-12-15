// 功能：实现 DefaultValueAsString[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::FieldDescriptor::DefaultValueAsString_abi_cxx11_、internal::LogMessage::LogMessage、has_default_value、internal::LogMessage::~LogMessage、SimpleItoa_abi_cxx11_，使用字符串 "google/protobuf/descriptor.cc…
// 名称：DefaultValueAsString[abi:cxx11]
// 地址：0x62a70
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptor::DefaultValueAsString[abi:cxx11](bool) const */

protobuf * google::protobuf::FieldDescriptor::DefaultValueAsString_abi_cxx11_(bool param_1)

{
  protobuf *this;
  LogMessage *pLVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int in_r1;
  int extraout_r1;
  int iVar4;
  int in_r2;
  int *piVar5;
  int *piVar6;
  char *__s;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  undefined4 *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  this = (protobuf *)(uint)param_1;
  iVar4 = in_r1;
  if (*(char *)(in_r1 + 0x3c) == '\0') {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_3c,3,"google/protobuf/descriptor.cc",0x58f);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_3c,"CHECK failed: has_default_value(): ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,"No default value");
    internal::LogFinisher::operator=((LogFinisher *)local_54,pLVar1);
    internal::LogMessage::~LogMessage((LogMessage *)&local_3c);
    iVar4 = extraout_r1;
  }
  switch(*(undefined4 *)(kTypeToCppTypeMap + *(int *)(in_r1 + 0x18) * 4)) {
  case 1:
    SimpleItoa_abi_cxx11_(this,*(int *)(in_r1 + 0x40));
    break;
  case 2:
    SimpleItoa_abi_cxx11_(CONCAT44(iVar4,this));
    break;
  case 3:
    SimpleItoa_abi_cxx11_(this,*(uint *)(in_r1 + 0x40));
    break;
  case 4:
    SimpleItoa_abi_cxx11_(CONCAT44(iVar4,this));
    break;
  case 5:
    SimpleDtoa_abi_cxx11_(*(double *)(in_r1 + 0x40));
    break;
  case 6:
    SimpleFtoa_abi_cxx11_(this,*(float *)(in_r1 + 0x40));
    break;
  case 7:
    if (*(char *)(in_r1 + 0x40) == '\0') {
      __s = "false";
    }
    else {
      __s = "true";
    }
    *(protobuf **)this = this + 8;
    sVar2 = strlen(__s);
    std::__cxx11::string::_M_construct<char_const*>(this,__s,__s + sVar2,0);
    break;
  case 8:
    piVar5 = (int *)**(undefined4 **)(in_r1 + 0x40);
    *(protobuf **)this = this + 8;
    iVar4 = *piVar5;
    std::__cxx11::string::_M_construct<char*>(this,iVar4,piVar5[1] + iVar4,0);
    break;
  case 9:
    if (in_r2 == 0) {
      if (*(int *)(in_r1 + 0x18) == 0xc) {
        CEscape(this,*(string **)(in_r1 + 0x40));
      }
      else {
        piVar5 = *(int **)(in_r1 + 0x40);
        *(protobuf **)this = this + 8;
        iVar4 = *piVar5;
        std::__cxx11::string::_M_construct<char*>(this,iVar4,piVar5[1] + iVar4,0);
      }
    }
    else {
      CEscape((protobuf *)local_54,*(string **)(in_r1 + 0x40));
      puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_54,0,(char *)0x0,0xa43ac);
      puVar8 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar8) {
        local_34 = *puVar8;
        uStack_30 = puVar3[3];
        uStack_2c = puVar3[4];
        uStack_28 = puVar3[5];
        local_3c = &local_34;
      }
      else {
        local_34 = puVar3[2];
        local_3c = (undefined4 *)*puVar3;
      }
      local_38 = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar8;
      if (local_38 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      piVar5 = (int *)std::__cxx11::string::_M_append((char *)&local_3c,0xa43ac);
      *(protobuf **)this = this + 8;
      piVar6 = piVar5 + 2;
      if ((int *)*piVar5 == piVar6) {
        iVar9 = piVar5[3];
        iVar7 = piVar5[4];
        iVar4 = piVar5[5];
        *(int *)(this + 8) = *piVar6;
        *(int *)(this + 0xc) = iVar9;
        *(int *)(this + 0x10) = iVar7;
        *(int *)(this + 0x14) = iVar4;
      }
      else {
        iVar4 = piVar5[2];
        *(int **)this = (int *)*piVar5;
        *(int *)(this + 8) = iVar4;
      }
      iVar4 = piVar5[1];
      *piVar5 = (int)piVar6;
      piVar5[1] = 0;
      *(int *)(this + 4) = iVar4;
      *(undefined1 *)(piVar5 + 2) = 0;
      if (local_3c != &local_34) {
        operator_delete(local_3c);
      }
      if (local_54[0] != auStack_4c) {
        operator_delete(local_54[0]);
      }
    }
    break;
  case 10:
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_3c,2,"google/protobuf/descriptor.cc",0x5b5);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_3c,"Messages can\'t have default values!");
    internal::LogFinisher::operator=((LogFinisher *)local_54,pLVar1);
    internal::LogMessage::~LogMessage((LogMessage *)&local_3c);
  default:
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_3c,3,"google/protobuf/descriptor.cc",0x5b8);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_3c,
                        "Can\'t get here: failed to get default value as string");
    internal::LogFinisher::operator=((LogFinisher *)local_54,pLVar1);
    internal::LogMessage::~LogMessage((LogMessage *)&local_3c);
    *(protobuf **)this = this + 8;
    std::__cxx11::string::_M_construct<char_const*>(this,"","",0);
  }
  return this;
}
