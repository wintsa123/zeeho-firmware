// 功能：实现 ParseOptionNamePart：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseOptionNamePart、internal::RepeatedPtrFieldBase::Reserve、operator_new、UninterpretedOption_NamePart::UninterpretedOption_NamePart、std::__cxx11::string::compare，使用字符串 "Expected ide…
// 名称：ParseOptionNamePart
// 地址：0x9a4a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseOptionNamePart(google::protobuf::UninterpretedOption*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParseOptionNamePart
          (Parser *this,UninterpretedOption *param_1,LocationRecorder *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  UninterpretedOption_NamePart *this_00;
  LocationRecorder aLStack_48 [8];
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 < iVar4) {
    *(int *)(param_1 + 0xc) = iVar3 + 1;
    this_00 = *(UninterpretedOption_NamePart **)(*(int *)(param_1 + 8) + iVar3 * 4);
  }
  else {
    if (iVar4 == *(int *)(param_1 + 0x14)) {
      internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(param_1 + 8),iVar4 + 1);
      iVar4 = *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar4 + 1;
    this_00 = operator_new(0x18);
    UninterpretedOption_NamePart::UninterpretedOption_NamePart(this_00);
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar3 + 1;
    *(UninterpretedOption_NamePart **)(*(int *)(param_1 + 8) + iVar3 * 4) = this_00;
  }
  local_3c = 0;
  local_38[0] = 0;
  local_40 = local_38;
  iVar3 = std::__cxx11::string::compare((char *)(*(int *)this + 4));
  if (iVar3 == 0) {
    iVar3 = Consume(this,"(");
    if (iVar3 != 0) {
      LocationRecorder::LocationRecorder(aLStack_48,param_2,1);
      piVar1 = *(int **)this;
      if (*piVar1 == 2) {
        iVar3 = ConsumeIdentifier(this,(string *)&local_40,"Expected identifier.");
        if (iVar3 == 0) {
LAB_0009a646:
          iVar3 = 0;
          LocationRecorder::~LocationRecorder(aLStack_48);
          goto LAB_0009a566;
        }
        pcVar2 = *(char **)(this_00 + 8);
        *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 1;
        if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
          pcVar2 = operator_new(0x18);
          pcVar2[8] = '\0';
          *(char **)pcVar2 = pcVar2 + 8;
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
          *(char **)(this_00 + 8) = pcVar2;
        }
        std::__cxx11::string::_M_append(pcVar2,(uint)local_40);
        piVar1 = *(int **)this;
      }
      while (iVar3 = std::__cxx11::string::compare((char *)(piVar1 + 1)), iVar3 == 0) {
        iVar3 = Consume(this,".");
        if (iVar3 == 0) goto LAB_0009a646;
        pcVar2 = *(char **)(this_00 + 8);
        *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 1;
        if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
          pcVar2 = operator_new(0x18);
          pcVar2[8] = '\0';
          *(char **)pcVar2 = pcVar2 + 8;
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
          *(char **)(this_00 + 8) = pcVar2;
        }
        else if (*(int *)(pcVar2 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append(pcVar2,0xa533c);
        iVar3 = ConsumeIdentifier(this,(string *)&local_40,"Expected identifier.");
        if (iVar3 == 0) goto LAB_0009a646;
        pcVar2 = *(char **)(this_00 + 8);
        *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 1;
        if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
          pcVar2 = operator_new(0x18);
          pcVar2[8] = '\0';
          *(char **)pcVar2 = pcVar2 + 8;
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
          *(char **)(this_00 + 8) = pcVar2;
        }
        std::__cxx11::string::_M_append(pcVar2,(uint)local_40);
        piVar1 = *(int **)this;
      }
      LocationRecorder::~LocationRecorder(aLStack_48);
      iVar3 = Consume(this,")");
      if (iVar3 != 0) {
        this_00[0xc] = (UninterpretedOption_NamePart)0x1;
        *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 2;
        goto LAB_0009a566;
      }
    }
    iVar3 = 0;
  }
  else {
    LocationRecorder::LocationRecorder(aLStack_48,param_2,1);
    iVar3 = ConsumeIdentifier(this,(string *)&local_40,"Expected identifier.");
    if (iVar3 == 0) {
      LocationRecorder::~LocationRecorder(aLStack_48);
    }
    else {
      pcVar2 = *(char **)(this_00 + 8);
      *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 1;
      if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
        pcVar2 = operator_new(0x18);
        pcVar2[8] = '\0';
        *(char **)pcVar2 = pcVar2 + 8;
        pcVar2[4] = '\0';
        pcVar2[5] = '\0';
        pcVar2[6] = '\0';
        pcVar2[7] = '\0';
        *(char **)(this_00 + 8) = pcVar2;
      }
      std::__cxx11::string::_M_append(pcVar2,(uint)local_40);
      this_00[0xc] = (UninterpretedOption_NamePart)0x0;
      *(uint *)(this_00 + 0x14) = *(uint *)(this_00 + 0x14) | 2;
      LocationRecorder::~LocationRecorder(aLStack_48);
    }
  }
LAB_0009a566:
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return iVar3;
}
