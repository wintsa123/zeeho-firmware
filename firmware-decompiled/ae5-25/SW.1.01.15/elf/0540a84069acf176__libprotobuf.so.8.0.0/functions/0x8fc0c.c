// 功能：实现 SkipField：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::SkipField、io::Tokenizer::Next、operator_delete、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_create，使用字符串 "google/protobuf/text_format.cc"，并访问全局量 DAT_00000014，根据条件分支处理。
// 名称：SkipField
// 地址：0x8fc0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::SkipField() */

undefined4 __thiscall google::protobuf::TextFormat::Parser::ParserImpl::SkipField(ParserImpl *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  LogMessage *pLVar4;
  char ****__n;
  char ****ppppcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  Tokenizer *pTVar8;
  int iVar9;
  LogFinisher aLStack_98 [4];
  undefined1 *local_94;
  int local_90;
  undefined1 local_8c [16];
  char ****local_7c;
  undefined4 local_78;
  ushort local_74 [8];
  char ****local_64;
  char ****local_60;
  char ****local_5c [4];
  char ****local_4c;
  char ****local_48;
  char ****local_44 [8];

  local_48 = (char ****)0x1;
  local_90 = 0;
  local_8c[0] = 0;
  local_44[0] = (char ****)CONCAT22(local_44[0]._2_2_,0x5b);
  local_94 = local_8c;
  local_4c = (char ****)local_44;
  if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '[')) {
    pTVar8 = (Tokenizer *)(this + 0x14);
    io::Tokenizer::Next(pTVar8);
    if ((char *****)local_4c != local_44) {
      operator_delete(local_4c);
    }
    if (*(int *)(this + 0x14) == 2) {
      std::__cxx11::string::_M_assign((string *)&local_94);
      io::Tokenizer::Next(pTVar8);
      while( true ) {
        local_48 = (char ****)0x1;
        local_44[0] = (char ****)CONCAT22(local_44[0]._2_2_,0x2e);
        if ((*(int *)(this + 0x1c) != 1) || (**(char **)(this + 0x18) != '.')) break;
        local_4c = (char ****)local_44;
        io::Tokenizer::Next(pTVar8);
        if ((char *****)local_4c != local_44) {
          operator_delete(local_4c);
        }
        local_78 = 0;
        local_74[0] = local_74[0] & 0xff00;
        local_7c = (char ****)local_74;
        if (*(int *)(this + 0x14) != 2) {
          local_4c = (char ****)&DAT_00000014;
          local_64 = (char ****)local_5c;
          local_64 = (char ****)std::__cxx11::string::_M_create((uint *)&local_64,(uint)&local_4c);
          local_5c[0] = local_4c;
          *local_64 = (char ***)0x65707845;
          local_64[1] = (char ***)0x64657463;
          local_64[2] = (char ***)0x65646920;
          local_64[4] = (char ***)0x2e726569;
          local_64[3] = (char ***)0x6669746e;
          local_60 = local_4c;
          *(char *)((int)local_64 + (int)local_4c) = '\0';
          piVar3 = *(int **)this;
          iVar2 = *(int *)(this + 0x30);
          iVar9 = *(int *)(this + 0x34);
          this[0xa1] = (ParserImpl)0x1;
          if (piVar3 == (int *)0x0) {
            if (iVar2 < 0) {
              internal::LogMessage::LogMessage
                        ((LogMessage *)&local_4c,2,"google/protobuf/text_format.cc",0xfa);
              pLVar4 = (LogMessage *)
                       internal::LogMessage::operator<<
                                 ((LogMessage *)&local_4c,"Error parsing text-format ");
              pLVar4 = (LogMessage *)
                       internal::LogMessage::operator<<
                                 (pLVar4,*(string **)(*(int *)(this + 0x98) + 4));
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,": ");
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,(string *)&local_64);
              internal::LogFinisher::operator=(aLStack_98,pLVar4);
            }
            else {
              internal::LogMessage::LogMessage
                        ((LogMessage *)&local_4c,2,"google/protobuf/text_format.cc",0xf5);
              pLVar4 = (LogMessage *)
                       internal::LogMessage::operator<<
                                 ((LogMessage *)&local_4c,"Error parsing text-format ");
              pLVar4 = (LogMessage *)
                       internal::LogMessage::operator<<
                                 (pLVar4,*(string **)(*(int *)(this + 0x98) + 4));
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,": ");
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,iVar2 + 1);
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,":");
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,iVar9 + 1);
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,": ");
              pLVar4 = (LogMessage *)internal::LogMessage::operator<<(pLVar4,(string *)&local_64);
              internal::LogFinisher::operator=(aLStack_98,pLVar4);
            }
            internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
          }
          else if (*(code **)(*piVar3 + 8) == ParserErrorCollector::AddError) {
            ReportError((ParserImpl *)piVar3[1],iVar2,iVar9,(string *)&local_64);
          }
          else {
            (**(code **)(*piVar3 + 8))();
          }
          if ((char *****)local_64 != local_5c) {
            operator_delete(local_64);
          }
          ppppcVar5 = local_7c;
          if (local_7c == (char ****)local_74) goto LAB_0008fca2;
          goto LAB_0008fc9e;
        }
        std::__cxx11::string::_M_assign((string *)&local_7c);
        io::Tokenizer::Next(pTVar8);
        if (local_90 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_94,0xa533c);
        std::__cxx11::string::_M_append((char *)&local_94,(uint)local_7c);
        if (local_7c != (char ****)local_74) {
          operator_delete(local_7c);
        }
      }
      local_48 = (char ****)0x1;
      local_44[0] = (char ****)CONCAT22(local_44[0]._2_2_,0x5d);
      local_4c = (char ****)local_44;
      iVar2 = Consume(this,(string *)&local_4c);
      if ((char *****)local_4c != local_44) {
        operator_delete(local_4c);
      }
      if (iVar2 != 0) goto LAB_0008fccc;
      goto LAB_0008fca2;
    }
    local_64 = (char ****)&DAT_00000014;
    local_4c = (char ****)local_44;
    local_4c = (char ****)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_64);
    local_44[0] = local_64;
    *local_4c = (char ***)0x65707845;
    local_4c[3] = (char ***)0x6669746e;
    local_4c[1] = (char ***)0x64657463;
    local_4c[4] = (char ***)0x2e726569;
    local_4c[2] = (char ***)0x65646920;
    local_48 = local_64;
    *(char *)((int)local_4c + (int)local_64) = '\0';
    ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
LAB_0008fc98:
    ppppcVar5 = local_4c;
    if ((char *****)local_4c != local_44) {
LAB_0008fc9e:
      operator_delete(ppppcVar5);
    }
  }
  else {
    if (*(int *)(this + 0x14) != 2) {
      local_64 = (char ****)&DAT_00000014;
      local_4c = (char ****)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_64);
      local_44[0] = local_64;
      *local_4c = (char ***)0x65707845;
      local_4c[3] = (char ***)0x6669746e;
      local_4c[1] = (char ***)0x64657463;
      local_4c[4] = (char ***)0x2e726569;
      local_4c[2] = (char ***)0x65646920;
      local_48 = local_64;
      *(char *)((int)local_4c + (int)local_64) = '\0';
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
      goto LAB_0008fc98;
    }
    std::__cxx11::string::_M_assign((string *)&local_94);
    io::Tokenizer::Next((Tokenizer *)(this + 0x14));
LAB_0008fccc:
    pTVar8 = (Tokenizer *)(this + 0x14);
    local_78 = 1;
    local_74[0] = 0x3a;
    local_7c = (char ****)local_74;
    if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == ':')) {
      io::Tokenizer::Next(pTVar8);
      local_60 = (char ****)0x1;
      local_5c[0] = (char ****)CONCAT22(local_5c[0]._2_2_,0x7b);
      local_64 = (char ****)local_5c;
      if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '{')) {
        if (local_7c == (char ****)local_74) goto LAB_0008fce4;
        bVar1 = false;
LAB_0008ffba:
        operator_delete(local_7c);
      }
      else {
        FUN_0008a2c8(&local_4c,&DAT_000a4458);
        ppppcVar5 = local_4c;
        __n = *(char *****)(this + 0x1c);
        if (__n == local_48) {
          bVar1 = false;
          if (__n != (char ****)0x0) {
            iVar2 = memcmp(*(void **)(this + 0x18),local_4c,(size_t)__n);
            bVar1 = false;
            if (iVar2 != 0) goto LAB_0008ff9c;
          }
        }
        else {
LAB_0008ff9c:
          bVar1 = true;
        }
        if ((char *****)ppppcVar5 != local_44) {
          operator_delete(ppppcVar5);
        }
        if ((char *****)local_64 != local_5c) {
          operator_delete(local_64);
        }
        if (local_7c != (char ****)local_74) goto LAB_0008ffba;
      }
      if (!bVar1) goto LAB_0008fce4;
      if (*(int *)(this + 0x14) == 5) {
        do {
          io::Tokenizer::Next(pTVar8);
        } while (*(int *)(this + 0x14) == 5);
        goto LAB_0008fcf2;
      }
      local_48 = (char ****)0x1;
      local_44[0] = (char ****)CONCAT22(local_44[0]._2_2_,0x2d);
      if ((*(int *)(this + 0x1c) != 1) || (**(char **)(this + 0x18) != '-')) {
        local_4c = (char ****)local_44;
        if (*(int *)(this + 0x14) - 2U < 3) goto LAB_0008ffe6;
        goto LAB_0008fca2;
      }
      local_4c = (char ****)local_44;
      io::Tokenizer::Next(pTVar8);
      if ((char *****)local_4c != local_44) {
        operator_delete(local_4c);
      }
      if (2 < *(int *)(this + 0x14) - 2U) goto LAB_0008fca2;
      if (*(int *)(this + 0x14) != 2) {
LAB_0008ffe6:
        io::Tokenizer::Next(pTVar8);
        goto LAB_0008fcf2;
      }
      local_64 = (char ****)local_5c;
      std::__cxx11::string::_M_construct<char*>
                (&local_64,*(int *)(this + 0x18),*(int *)(this + 0x1c) + *(int *)(this + 0x18),0);
      if (local_64 != (char ****)((int)local_60 + (int)local_64)) {
        pbVar6 = (byte *)((int)local_64 + -1);
        do {
          pbVar6 = pbVar6 + 1;
          if (*pbVar6 - 0x41 < 0x1a) {
            *pbVar6 = *pbVar6 + 0x20;
          }
        } while (pbVar6 != (byte *)((int)local_60 + (int)local_64 + -1));
      }
      iVar2 = std::__cxx11::string::compare((char *)&local_64);
      if (((iVar2 == 0) || (iVar2 = std::__cxx11::string::compare((char *)&local_64), iVar2 == 0))
         || (iVar2 = std::__cxx11::string::compare((char *)&local_64), iVar2 == 0)) {
        if ((char *****)local_64 != local_5c) {
          operator_delete(local_64);
        }
        goto LAB_0008ffe6;
      }
      std::operator+((char *)&local_4c,(string *)"Invalid float number: ");
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
      if ((char *****)local_4c != local_44) {
        operator_delete(local_4c);
      }
      ppppcVar5 = local_64;
      if ((char *****)local_64 == local_5c) goto LAB_0008fca2;
      goto LAB_0008fc9e;
    }
LAB_0008fce4:
    iVar2 = SkipFieldMessage(this);
    if (iVar2 != 0) {
LAB_0008fcf2:
      ppppcVar5 = *(char *****)(this + 0x1c);
      local_60 = (char ****)0x1;
      local_5c[0] = (char ****)CONCAT22(local_5c[0]._2_2_,0x3b);
      local_64 = (char ****)local_5c;
      if (ppppcVar5 == (char ****)0x1) {
        if (**(char **)(this + 0x18) == ';') {
          io::Tokenizer::Next(pTVar8);
        }
        else {
          local_44[0] = (char ****)CONCAT22(local_44[0]._2_2_,0x2c);
          local_4c = (char ****)local_44;
          local_48 = ppppcVar5;
          if (**(char **)(this + 0x18) != ',') goto LAB_0008fd06;
          io::Tokenizer::Next(pTVar8);
          if ((char *****)local_4c != local_44) {
            operator_delete(local_4c);
          }
        }
        if ((char *****)local_64 != local_5c) {
          operator_delete(local_64);
        }
      }
LAB_0008fd06:
      uVar7 = 1;
      goto LAB_0008fca4;
    }
  }
LAB_0008fca2:
  uVar7 = 0;
LAB_0008fca4:
  if (local_94 != local_8c) {
    operator_delete(local_94);
  }
  return uVar7;
}
