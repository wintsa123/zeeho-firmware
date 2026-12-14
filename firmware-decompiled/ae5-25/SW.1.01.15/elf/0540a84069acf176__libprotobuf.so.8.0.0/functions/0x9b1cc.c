// 功能：实现 ParseOption：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParseOption、std::__cxx11::string::_M_create、Descriptor::FindFieldByName、operator_delete、internal::LogMessage::LogMessage，使用字符串 "google/protobuf/compiler/parser.cc"，并访问全局量 DAT_00000014，按多分支选…
// 名称：ParseOption
// 地址：0x9b1cc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParseOption(google::protobuf::Message*,
   google::protobuf::compiler::Parser::LocationRecorder const&,
   google::protobuf::compiler::Parser::OptionStyle) */

int __thiscall
google::protobuf::compiler::Parser::ParseOption
          (Parser *this,int *param_1,LocationRecorder *param_2,int param_4)

{
  Descriptor *this_00;
  int iVar1;
  int iVar2;
  UninterpretedOption *pUVar3;
  int *piVar4;
  LogMessage *pLVar5;
  string *psVar6;
  code *pcVar7;
  int iVar8;
  ulonglong *puVar9;
  int *piVar10;
  char *pcVar11;
  int *piVar12;
  int **ppiVar13;
  int **ppiVar14;
  bool bVar15;
  double dVar16;
  int *local_64;
  LocationRecorder aLStack_60 [8];
  int *local_58 [2];
  Descriptor *local_50;
  int *piStack_4c;
  int *local_48 [9];

  (**(code **)(*param_1 + 0x4c))((string *)&local_50);
  this_00 = local_50;
  local_58[0] = (int *)&DAT_00000014;
  local_50 = (Descriptor *)local_48;
  local_50 = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)local_58);
  local_48[0] = local_58[0];
  *(undefined4 *)local_50 = 0x6e696e75;
  *(undefined4 *)((int)local_50 + 4) = 0x70726574;
  *(undefined4 *)((int)local_50 + 8) = 0x65746572;
  *(undefined4 *)((int)local_50 + 0x10) = 0x6e6f6974;
  *(undefined4 *)((int)local_50 + 0xc) = 0x706f5f64;
  piStack_4c = local_58[0];
  *(char *)((int)local_50 + (int)local_58[0]) = '\0';
  iVar1 = Descriptor::FindFieldByName(this_00,(string *)&local_50);
  if (local_50 != (Descriptor *)local_48) {
    operator_delete(local_50);
  }
  if (iVar1 == 0) {
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_50,3,"google/protobuf/compiler/parser.cc",0x3c4);
    pLVar5 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_50,"CHECK failed: uninterpreted_option_field != NULL: "
                       );
    pLVar5 = (LogMessage *)
             internal::LogMessage::operator<<
                       (pLVar5,"No field named \"uninterpreted_option\" in the Options proto.");
    internal::LogFinisher::operator=((LogFinisher *)local_58,pLVar5);
    internal::LogMessage::~LogMessage((LogMessage *)&local_50);
  }
  pcVar7 = *(code **)(*param_1 + 0x48);
  if (pcVar7 == Message::GetReflection) {
    (**(code **)(*param_1 + 0x4c))((string *)&local_50,param_1);
    piVar4 = piStack_4c;
  }
  else {
    piVar4 = (int *)(*pcVar7)(param_1);
  }
  iVar8 = *(int *)(iVar1 + 0x14);
  iVar2 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1,iVar1);
  LocationRecorder::LocationRecorder(aLStack_60,param_2,iVar8,iVar2);
  if (param_4 == 1) {
    iVar2 = Consume(this,"option");
    if (iVar2 == 0) goto LAB_0009b34c;
    iVar2 = *param_1;
    pcVar7 = *(code **)(iVar2 + 0x48);
    if (pcVar7 == Message::GetReflection) goto LAB_0009b2a6;
LAB_0009b3c8:
    piVar4 = (int *)(*pcVar7)(param_1);
  }
  else {
    iVar2 = *param_1;
    pcVar7 = *(code **)(iVar2 + 0x48);
    if (pcVar7 != Message::GetReflection) goto LAB_0009b3c8;
LAB_0009b2a6:
    (**(code **)(iVar2 + 0x4c))((string *)&local_50,param_1);
    piVar4 = piStack_4c;
  }
  pUVar3 = (UninterpretedOption *)(**(code **)(*piVar4 + 0x104))(piVar4,param_1,iVar1,0);
  LocationRecorder::LocationRecorder((LocationRecorder *)local_58,aLStack_60,2);
  LocationRecorder::RecordLegacyLocation((LogFinisher *)local_58,pUVar3,7);
  LocationRecorder::LocationRecorder
            ((LocationRecorder *)&local_50,(LocationRecorder *)local_58,*(int *)(pUVar3 + 0xc));
  iVar1 = ParseOptionNamePart(this,pUVar3,(LocationRecorder *)&local_50);
  if (iVar1 == 0) {
LAB_0009b3a2:
    LocationRecorder::~LocationRecorder((LocationRecorder *)&local_50);
    goto LAB_0009b38a;
  }
  LocationRecorder::~LocationRecorder((LocationRecorder *)&local_50);
  while (iVar1 = std::__cxx11::string::compare((char *)(*(int *)this + 4)), iVar1 == 0) {
    iVar1 = Consume(this,".");
    if (iVar1 == 0) goto LAB_0009b38a;
    LocationRecorder::LocationRecorder
              ((LocationRecorder *)&local_50,(LocationRecorder *)local_58,*(int *)(pUVar3 + 0xc));
    iVar1 = ParseOptionNamePart(this,pUVar3,(LocationRecorder *)&local_50);
    if (iVar1 == 0) goto LAB_0009b3a2;
    LocationRecorder::~LocationRecorder((LocationRecorder *)&local_50);
  }
  LocationRecorder::~LocationRecorder((LocationRecorder *)local_58);
  iVar1 = Consume(this,"=");
  if (iVar1 == 0) {
LAB_0009b34c:
    LocationRecorder::~LocationRecorder(aLStack_60);
    return 0;
  }
  LocationRecorder::LocationRecorder((LocationRecorder *)local_58,aLStack_60);
  LocationRecorder::RecordLegacyLocation((LogFinisher *)local_58,pUVar3,8);
  piVar4 = (int *)TryConsume((char *)this);
  switch(**(undefined4 **)this) {
  case 0:
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_50,3,"google/protobuf/compiler/parser.cc",0x3f7);
    pLVar5 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_50,
                        "Trying to read value before any tokens have been read.");
    internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar5);
    internal::LogMessage::~LogMessage((LogMessage *)&local_50);
    break;
  case 1:
    local_64 = (int *)0x34;
    local_50 = (Descriptor *)local_48;
    local_50 = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_64);
    local_48[0] = local_64;
    ppiVar14 = (int **)local_50;
    pcVar11 = "Unexpected end of stream while parsing option value.";
    do {
      ppiVar13 = ppiVar14 + 4;
      piVar4 = *(int **)(pcVar11 + 4);
      piVar10 = *(int **)(pcVar11 + 8);
      piVar12 = *(int **)(pcVar11 + 0xc);
      bVar15 = pcVar11 != "arsing option value.";
      *ppiVar14 = *(int **)pcVar11;
      ppiVar14[1] = piVar4;
      ppiVar14[2] = piVar10;
      ppiVar14[3] = piVar12;
      ppiVar14 = ppiVar13;
      pcVar11 = pcVar11 + 0x10;
    } while (bVar15);
    *ppiVar13 = (int *)0x2e65756c;
    piStack_4c = local_64;
    *(char *)((int)local_50 + (int)local_64) = '\0';
    AddError((string *)this);
    goto LAB_0009b626;
  case 2:
    LocationRecorder::AddPath((LocationRecorder *)local_58,3);
    if (piVar4 == (int *)0x0) {
      local_48[0] = (int *)((uint)local_48[0] & 0xffffff00);
      local_50 = (Descriptor *)local_48;
      piStack_4c = piVar4;
      iVar2 = ConsumeIdentifier(this,(string *)&local_50,"Expected identifier.");
      if (iVar2 != 0) {
        psVar6 = *(string **)(pUVar3 + 0x18);
        *(uint *)(pUVar3 + 0x44) = *(uint *)(pUVar3 + 0x44) | 2;
        if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
          psVar6 = operator_new(0x18);
          psVar6[8] = (string)0x0;
          *(string **)psVar6 = psVar6 + 8;
          *(undefined4 *)(psVar6 + 4) = 0;
          *(string **)(pUVar3 + 0x18) = psVar6;
        }
        std::__cxx11::string::_M_assign(psVar6);
LAB_0009b4fa:
        if (local_50 != (Descriptor *)local_48) {
          operator_delete(local_50);
        }
        goto switchD_0009b404_default;
      }
    }
    else {
      local_64 = (int *)0x25;
      local_50 = (Descriptor *)local_48;
      local_50 = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_64);
      local_48[0] = local_64;
      ppiVar14 = (int **)local_50;
      pcVar11 = "Invalid \'-\' symbol before identifier.";
      do {
        ppiVar13 = ppiVar14;
        piVar4 = *(int **)(pcVar11 + 4);
        piVar10 = *(int **)(pcVar11 + 8);
        piVar12 = *(int **)(pcVar11 + 0xc);
        bVar15 = pcVar11 != "ol before identifier.";
        *ppiVar13 = *(int **)pcVar11;
        ppiVar13[1] = piVar4;
        ppiVar13[2] = piVar10;
        ppiVar13[3] = piVar12;
        ppiVar14 = ppiVar13 + 4;
        pcVar11 = pcVar11 + 0x10;
      } while (bVar15);
      ppiVar13[4] = (int *)0x72656966;
      *(char *)(ppiVar13 + 5) = '.';
      piStack_4c = local_64;
      *(char *)((int)local_50 + (int)local_64) = '\0';
      AddError((string *)this);
    }
    goto LAB_0009b626;
  case 3:
    if (piVar4 == (int *)0x0) {
      puVar9 = (ulonglong *)0xffffffff;
      pcVar11 = (char *)0xffffffff;
    }
    else {
      puVar9 = (ulonglong *)0x0;
      pcVar11 = (char *)0x80000000;
    }
    iVar2 = ConsumeInteger64(CONCAT44("Expected integer.",this),puVar9,pcVar11);
    if (iVar2 != 0) {
      if (piVar4 == (int *)0x0) {
        LocationRecorder::AddPath((LocationRecorder *)local_58,4);
        *(Descriptor **)(pUVar3 + 0x20) = local_50;
        *(int **)(pUVar3 + 0x24) = piStack_4c;
        *(uint *)(pUVar3 + 0x44) = *(uint *)(pUVar3 + 0x44) | 4;
      }
      else {
        LocationRecorder::AddPath((LocationRecorder *)local_58,5);
        *(uint *)(pUVar3 + 0x44) = *(uint *)(pUVar3 + 0x44) | 8;
        *(int *)(pUVar3 + 0x28) = -(int)local_50;
        *(uint *)(pUVar3 + 0x2c) = -(int)piStack_4c - (uint)(local_50 != (Descriptor *)0x0);
      }
      goto switchD_0009b404_default;
    }
    break;
  case 4:
    LocationRecorder::AddPath((LocationRecorder *)local_58,6);
    iVar2 = ConsumeNumber(this,(double *)&local_50,"Expected number.");
    if (iVar2 != 0) {
      dVar16 = (double)CONCAT44(piStack_4c,local_50);
      if (piVar4 != (int *)0x0) {
        dVar16 = -dVar16;
      }
      *(double *)(pUVar3 + 0x30) = dVar16;
      *(uint *)(pUVar3 + 0x44) = *(uint *)(pUVar3 + 0x44) | 0x10;
      goto switchD_0009b404_default;
    }
    break;
  case 5:
    LocationRecorder::AddPath((LocationRecorder *)local_58,7);
    if (piVar4 == (int *)0x0) {
      local_48[0] = (int *)((uint)local_48[0] & 0xffffff00);
      local_50 = (Descriptor *)local_48;
      piStack_4c = piVar4;
      iVar2 = ConsumeString(this,(string *)&local_50,"Expected string.");
      if (iVar2 != 0) {
        psVar6 = *(string **)(pUVar3 + 0x38);
        *(uint *)(pUVar3 + 0x44) = *(uint *)(pUVar3 + 0x44) | 0x20;
        if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
          psVar6 = operator_new(0x18);
          psVar6[8] = (string)0x0;
          *(string **)psVar6 = psVar6 + 8;
          *(undefined4 *)(psVar6 + 4) = 0;
          *(string **)(pUVar3 + 0x38) = psVar6;
        }
        std::__cxx11::string::_M_assign(psVar6);
        goto LAB_0009b4fa;
      }
    }
    else {
      local_64 = (int *)0x21;
      local_50 = (Descriptor *)local_48;
      local_50 = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_64);
      local_48[0] = local_64;
      ppiVar14 = (int **)local_50;
      pcVar11 = "Invalid \'-\' symbol before string.";
      do {
        ppiVar13 = ppiVar14 + 4;
        piVar4 = *(int **)(pcVar11 + 4);
        piVar10 = *(int **)(pcVar11 + 8);
        piVar12 = *(int **)(pcVar11 + 0xc);
        bVar15 = pcVar11 != "ol before string.";
        *ppiVar14 = *(int **)pcVar11;
        ppiVar14[1] = piVar4;
        ppiVar14[2] = piVar10;
        ppiVar14[3] = piVar12;
        ppiVar14 = ppiVar13;
        pcVar11 = pcVar11 + 0x10;
      } while (bVar15);
      *(char *)ppiVar13 = '.';
      piStack_4c = local_64;
      *(char *)((int)local_50 + (int)local_64) = '\0';
      AddError((string *)this);
    }
LAB_0009b626:
    if (local_50 != (Descriptor *)local_48) {
      operator_delete(local_50);
    }
    break;
  case 6:
    iVar2 = std::__cxx11::string::compare((char *)(*(undefined4 **)this + 1));
    if (iVar2 != 0) {
      local_64 = (int *)0x16;
      local_50 = (Descriptor *)local_48;
      local_50 = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_64);
      local_48[0] = local_64;
      *(undefined4 *)local_50 = 0x65707845;
      *(undefined4 *)((int)local_50 + 4) = 0x64657463;
      *(undefined4 *)((int)local_50 + 8) = 0x74706f20;
      *(undefined4 *)((int)local_50 + 0x10) = 0x756c6176;
      *(undefined4 *)((int)local_50 + 0xc) = 0x206e6f69;
      *(undefined2 *)((int)local_50 + 0x14) = 0x2e65;
      piStack_4c = local_64;
      *(char *)((int)local_50 + (int)local_64) = '\0';
      AddError((string *)this);
      goto LAB_0009b626;
    }
    LocationRecorder::AddPath((LocationRecorder *)local_58,8);
    psVar6 = *(string **)(pUVar3 + 0x3c);
    *(uint *)(pUVar3 + 0x44) = *(uint *)(pUVar3 + 0x44) | 0x40;
    if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar6 = operator_new(0x18);
      psVar6[8] = (string)0x0;
      *(string **)psVar6 = psVar6 + 8;
      *(undefined4 *)(psVar6 + 4) = 0;
      *(string **)(pUVar3 + 0x3c) = psVar6;
    }
    iVar2 = ParseUninterpretedBlock(this,psVar6);
    if (iVar2 != 0) goto switchD_0009b404_default;
    break;
  default:
switchD_0009b404_default:
    LocationRecorder::~LocationRecorder((LocationRecorder *)local_58);
    if (param_4 == 1) {
      iVar1 = ConsumeEndOfDeclaration(this,";",aLStack_60);
    }
    goto LAB_0009b394;
  }
LAB_0009b38a:
  iVar1 = 0;
  LocationRecorder::~LocationRecorder((LocationRecorder *)local_58);
LAB_0009b394:
  LocationRecorder::~LocationRecorder(aLStack_60);
  return iVar1;
}
