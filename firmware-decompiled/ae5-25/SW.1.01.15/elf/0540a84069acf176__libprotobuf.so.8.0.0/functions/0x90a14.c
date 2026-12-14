// 功能：实现 ConsumeField：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeField、io::Tokenizer::Next、operator_delete、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_create，使用字符串 "basic_string::append"，并访问全局量 DAT_00000014，根据条件分支处理。
// 名称：ConsumeField
// 地址：0x90a14
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeField(google::protobuf::Message*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ConsumeField(ParserImpl *this,Message *param_1)

{
  byte bVar1;
  Descriptor *pDVar2;
  FieldDescriptor *pFVar3;
  int iVar4;
  int *piVar5;
  string *psVar6;
  LogMessage *pLVar7;
  undefined4 *puVar8;
  string *psVar9;
  size_t sVar10;
  uint ****__n;
  code *pcVar11;
  uint ****ppppuVar12;
  uint ****ppppuVar13;
  byte *pbVar14;
  undefined4 uVar15;
  Tokenizer *this_00;
  Reflection *local_c4;
  undefined1 *local_ac;
  int local_a8;
  undefined1 local_a4 [16];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  uint ****local_7c;
  size_t local_78;
  uint ***local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint ****local_64;
  size_t local_60;
  uint ***local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  Descriptor *local_4c;
  Reflection *local_48;
  uint ****local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  pcVar11 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar11 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))();
    local_c4 = local_48;
  }
  else {
    local_c4 = (Reflection *)(*pcVar11)(param_1);
  }
  psVar9 = (string *)(this + 0x18);
  this_00 = (Tokenizer *)(this + 0x14);
  (**(code **)(*(int *)param_1 + 0x4c))((string *)&local_4c,param_1);
  pDVar2 = local_4c;
  local_a8 = 0;
  local_a4[0] = 0;
  ppppuVar12 = *(uint *****)(this + 0x30);
  local_48 = (Reflection *)0x1;
  local_44 = (uint ****)CONCAT22(local_44._2_2_,0x5b);
  ppppuVar13 = *(uint *****)(this + 0x34);
  local_ac = local_a4;
  local_4c = (Descriptor *)&local_44;
  if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '[')) {
    io::Tokenizer::Next(this_00);
    if (local_4c != (Descriptor *)&local_44) {
      operator_delete(local_4c);
    }
    if (*(int *)(this + 0x14) == 2) {
      std::__cxx11::string::_M_assign((string *)&local_ac);
      io::Tokenizer::Next(this_00);
      while( true ) {
        local_48 = (Reflection *)0x1;
        local_44 = (uint ****)CONCAT22(local_44._2_2_,0x2e);
        if ((*(int *)(this + 0x1c) != 1) || (**(char **)(this + 0x18) != '.')) break;
        local_4c = (Descriptor *)&local_44;
        io::Tokenizer::Next(this_00);
        if (local_4c != (Descriptor *)&local_44) {
          operator_delete(local_4c);
        }
        local_60 = 0;
        local_5c = (uint ***)((uint)local_5c & 0xffffff00);
        local_64 = &local_5c;
        if (*(int *)(this + 0x14) != 2) {
          local_7c = (uint ****)&DAT_00000014;
          local_4c = (Descriptor *)&local_44;
          local_4c = (Descriptor *)
                     std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_7c);
          local_44 = local_7c;
          *(undefined4 *)local_4c = 0x65707845;
          *(undefined4 *)((int)local_4c + 0xc) = 0x6669746e;
          *(undefined4 *)((int)local_4c + 4) = 0x64657463;
          *(undefined4 *)((int)local_4c + 0x10) = 0x2e726569;
          *(undefined4 *)((int)local_4c + 8) = 0x65646920;
          local_48 = (Reflection *)local_7c;
          *(char *)((int)local_4c + (int)local_7c) = '\0';
          ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
          if (local_4c != (Descriptor *)&local_44) {
            operator_delete(local_4c);
          }
          pDVar2 = (Descriptor *)local_64;
          if (local_64 == &local_5c) goto LAB_00090ae4;
          goto LAB_00090ae0;
        }
        std::__cxx11::string::_M_assign((string *)&local_64);
        io::Tokenizer::Next(this_00);
        if (local_a8 == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_ac,0xa533c);
        std::__cxx11::string::_M_append((char *)&local_ac,(uint)local_64);
        if (local_64 != &local_5c) {
          operator_delete(local_64);
        }
      }
      local_4c = (Descriptor *)&local_44;
      FUN_0008a2c8((string *)&local_4c,&DAT_000a0500);
      iVar4 = Consume(this,(string *)&local_4c);
      if (local_4c != (Descriptor *)&local_44) {
        operator_delete(local_4c);
      }
      if (iVar4 == 0) goto LAB_00090ae4;
      piVar5 = *(int **)(this + 4);
      if (piVar5 == (int *)0x0) {
        pFVar3 = (FieldDescriptor *)
                 (**(code **)(*(int *)local_c4 + 0x108))(local_c4,(string *)&local_ac);
      }
      else {
        pFVar3 = (FieldDescriptor *)(**(code **)(*piVar5 + 8))(piVar5,param_1,(string *)&local_ac);
      }
      if (pFVar3 != (FieldDescriptor *)0x0) goto LAB_00090b26;
      if (this[0xa0] == (ParserImpl)0x0) {
        std::operator+((char *)local_94,(string *)"Extension \"");
        psVar9 = (string *)std::__cxx11::string::append((char *)local_94);
        std::__cxx11::string::string((string *)&local_7c,psVar9);
        psVar9 = (string *)
                 std::__cxx11::string::_M_append((char *)&local_7c,**(uint **)(pDVar2 + 4));
        std::__cxx11::string::string((string *)&local_64,psVar9);
        psVar9 = (string *)std::__cxx11::string::append((char *)&local_64);
        std::__cxx11::string::string((string *)&local_4c,psVar9);
        ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
        goto LAB_0009112a;
      }
      std::operator+((char *)local_94,(string *)"Extension \"");
      psVar6 = (string *)std::__cxx11::string::append((char *)local_94);
      std::__cxx11::string::string((string *)&local_7c,psVar6);
      psVar6 = (string *)std::__cxx11::string::_M_append((char *)&local_7c,**(uint **)(pDVar2 + 4));
      std::__cxx11::string::string((string *)&local_64,psVar6);
      psVar6 = (string *)std::__cxx11::string::append((char *)&local_64);
      std::__cxx11::string::string((string *)&local_4c,psVar6);
      ReportWarning(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
      if (local_4c != (Descriptor *)&local_44) {
        operator_delete(local_4c);
      }
      if (local_64 != &local_5c) {
        operator_delete(local_64);
      }
      if (local_7c != &local_74) goto LAB_00090d66;
LAB_00090d6a:
      local_c4 = (Reflection *)&local_74;
      if (local_94[0] != auStack_8c) {
        operator_delete(local_94[0]);
      }
      if (this[0xa0] == (ParserImpl)0x0) {
        internal::LogMessage::LogMessage
                  ((LogMessage *)&local_4c,3,"google/protobuf/text_format.cc",0x17e);
        pLVar7 = (LogMessage *)
                 internal::LogMessage::operator<<
                           ((LogMessage *)&local_4c,"CHECK failed: allow_unknown_field_: ");
        internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar7);
        internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      }
      FUN_0008a2c8(&local_7c,&DAT_000a420c);
      ppppuVar12 = local_7c;
      sVar10 = *(size_t *)(this + 0x1c);
      if ((sVar10 == local_78) &&
         ((sVar10 == 0 || (iVar4 = memcmp(*(void **)(this + 0x18),local_7c,sVar10), iVar4 == 0)))) {
        io::Tokenizer::Next(this_00);
        FUN_0008a2c8((LogFinisher *)&local_64,&DAT_000a44ec);
        iVar4 = std::operator==(psVar9,(string *)&local_64);
        if (iVar4 == 0) {
          FUN_0008a2c8((string *)&local_4c,&DAT_000a4458);
          bVar1 = std::operator==(psVar9,(string *)&local_4c);
          bVar1 = bVar1 ^ 1;
          if (local_4c != (Descriptor *)&local_44) {
            operator_delete(local_4c);
          }
        }
        else {
          bVar1 = 0;
        }
        if (local_64 != &local_5c) {
          operator_delete(local_64);
        }
        if ((Reflection *)local_7c != local_c4) {
          operator_delete(local_7c);
        }
        if (bVar1 != 0) {
          uVar15 = SkipFieldValue(this);
          goto LAB_00090ae6;
        }
      }
      else if ((Reflection *)ppppuVar12 != local_c4) {
        operator_delete(ppppuVar12);
      }
      uVar15 = SkipFieldMessage(this);
      goto LAB_00090ae6;
    }
    local_64 = (uint ****)&DAT_00000014;
    local_4c = (Descriptor *)&local_44;
    local_4c = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_64);
    local_44 = local_64;
    *(undefined4 *)local_4c = 0x65707845;
    *(undefined4 *)((int)local_4c + 0xc) = 0x6669746e;
    *(undefined4 *)((int)local_4c + 4) = 0x64657463;
    *(undefined4 *)((int)local_4c + 0x10) = 0x2e726569;
    *(undefined4 *)((int)local_4c + 8) = 0x65646920;
    local_48 = (Reflection *)local_64;
    *(char *)((int)local_4c + (int)local_64) = '\0';
    ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
LAB_00090ada:
    pDVar2 = local_4c;
    if (local_4c != (Descriptor *)&local_44) {
LAB_00090ae0:
      operator_delete(pDVar2);
    }
  }
  else {
    if (*(int *)(this + 0x14) != 2) {
      local_64 = (uint ****)&DAT_00000014;
      local_4c = (Descriptor *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_64);
      local_44 = local_64;
      *(undefined4 *)local_4c = 0x65707845;
      *(undefined4 *)((int)local_4c + 0xc) = 0x6669746e;
      *(undefined4 *)((int)local_4c + 4) = 0x64657463;
      *(undefined4 *)((int)local_4c + 0x10) = 0x2e726569;
      *(undefined4 *)((int)local_4c + 8) = 0x65646920;
      local_48 = (Reflection *)local_64;
      *(char *)((int)local_4c + (int)local_64) = '\0';
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
      goto LAB_00090ada;
    }
    std::__cxx11::string::_M_assign((string *)&local_ac);
    io::Tokenizer::Next(this_00);
    pFVar3 = (FieldDescriptor *)Descriptor::FindFieldByName(pDVar2,(string *)&local_ac);
    if (pFVar3 == (FieldDescriptor *)0x0) {
      local_4c = (Descriptor *)&local_44;
      std::__cxx11::string::_M_construct<char*>((string *)&local_4c,local_ac,local_ac + local_a8,0);
      if (local_4c != (Descriptor *)((int)local_48 + (int)local_4c)) {
        pbVar14 = (byte *)((int)local_4c + -1);
        do {
          pbVar14 = pbVar14 + 1;
          if (*pbVar14 - 0x41 < 0x1a) {
            *pbVar14 = *pbVar14 + 0x20;
          }
        } while ((byte *)((int)((int)local_48 + (int)local_4c) + -1) != pbVar14);
      }
      pFVar3 = (FieldDescriptor *)Descriptor::FindFieldByName(pDVar2,(string *)&local_4c);
      if ((pFVar3 != (FieldDescriptor *)0x0) && (*(int *)(pFVar3 + 0x18) == 10)) {
        if (local_4c != (Descriptor *)&local_44) {
          operator_delete(local_4c);
          goto LAB_00090b1c;
        }
        goto LAB_00090f48;
      }
      if (local_4c != (Descriptor *)&local_44) {
        operator_delete(local_4c);
      }
LAB_00090f5a:
      if (this[0xa0] == (ParserImpl)0x0) {
        std::operator+((char *)local_94,(string *)"Message type \"");
        psVar9 = (string *)std::__cxx11::string::append((char *)local_94);
        std::__cxx11::string::string((string *)&local_7c,psVar9);
        psVar9 = (string *)std::__cxx11::string::_M_append((char *)&local_7c,(uint)local_ac);
        std::__cxx11::string::string((string *)&local_64,psVar9);
        psVar9 = (string *)std::__cxx11::string::append((char *)&local_64);
        std::__cxx11::string::string((string *)&local_4c,psVar9);
        ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
LAB_0009112a:
        uVar15 = 0;
        if (local_4c != (Descriptor *)&local_44) {
          operator_delete(local_4c);
        }
        if (local_64 != &local_5c) {
          operator_delete(local_64);
        }
        if (local_7c != &local_74) {
          operator_delete(local_7c);
        }
        if (local_94[0] != auStack_8c) {
          operator_delete(local_94[0]);
        }
        goto LAB_00090ae6;
      }
      std::operator+((char *)local_94,(string *)"Message type \"");
      puVar8 = (undefined4 *)std::__cxx11::string::append((char *)local_94);
      local_7c = &local_74;
      ppppuVar12 = (uint ****)(puVar8 + 2);
      if ((uint ****)*puVar8 == ppppuVar12) {
        local_74 = *ppppuVar12;
        uStack_70 = puVar8[3];
        uStack_6c = puVar8[4];
        uStack_68 = puVar8[5];
      }
      else {
        local_74 = (uint ***)puVar8[2];
        local_7c = (uint ****)*puVar8;
      }
      local_c4 = (Reflection *)&local_74;
      local_78 = puVar8[1];
      *puVar8 = ppppuVar12;
      puVar8[1] = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      puVar8 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_7c,(uint)local_ac);
      ppppuVar12 = (uint ****)(puVar8 + 2);
      if ((uint ****)*puVar8 == ppppuVar12) {
        local_5c = *ppppuVar12;
        uStack_58 = puVar8[3];
        uStack_54 = puVar8[4];
        uStack_50 = puVar8[5];
        local_64 = &local_5c;
      }
      else {
        local_5c = (uint ***)puVar8[2];
        local_64 = (uint ****)*puVar8;
      }
      local_60 = puVar8[1];
      *puVar8 = ppppuVar12;
      puVar8[1] = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      puVar8 = (undefined4 *)std::__cxx11::string::append((char *)&local_64);
      ppppuVar12 = (uint ****)(puVar8 + 2);
      if ((uint ****)*puVar8 == ppppuVar12) {
        local_44 = (uint ****)*ppppuVar12;
        uStack_40 = puVar8[3];
        uStack_3c = puVar8[4];
        uStack_38 = puVar8[5];
        local_4c = (Descriptor *)&local_44;
      }
      else {
        local_44 = (uint ****)puVar8[2];
        local_4c = (Descriptor *)*puVar8;
      }
      local_48 = (Reflection *)puVar8[1];
      *puVar8 = ppppuVar12;
      puVar8[1] = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      ReportWarning(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
      if (local_4c != (Descriptor *)&local_44) {
        operator_delete(local_4c);
      }
      if (local_64 != &local_5c) {
        operator_delete(local_64);
      }
      if ((Reflection *)local_7c != local_c4) {
LAB_00090d66:
        operator_delete(local_7c);
      }
      goto LAB_00090d6a;
    }
LAB_00090b1c:
    if (*(int *)(pFVar3 + 0x18) == 10) {
LAB_00090f48:
      iVar4 = std::operator==((string *)**(undefined4 **)(pFVar3 + 0x2c),(string *)&local_ac);
      if (iVar4 == 0) goto LAB_00090f5a;
    }
LAB_00090b26:
    if (((*(int *)(this + 0x9c) == 1) && (*(int *)(pFVar3 + 0x1c) != 3)) &&
       (iVar4 = (**(code **)(*(int *)local_c4 + 0x14))(local_c4,param_1,pFVar3), iVar4 != 0)) {
      std::operator+((char *)&local_64,(string *)"Non-repeated field \"");
      psVar9 = (string *)std::__cxx11::string::append((char *)&local_64);
      std::__cxx11::string::string((string *)&local_4c,psVar9);
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
      if (local_4c != (Descriptor *)&local_44) {
        operator_delete(local_4c);
      }
      pDVar2 = (Descriptor *)local_64;
      if (local_64 == &local_5c) goto LAB_00090ae4;
      goto LAB_00090ae0;
    }
    if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(pFVar3 + 0x18) * 4) == 10) {
      FUN_0008a2c8((string *)&local_4c,&DAT_000a420c);
      pDVar2 = local_4c;
      __n = *(uint *****)(this + 0x1c);
      if ((Reflection *)__n == local_48) {
        if ((__n == (uint ****)0x0) ||
           (iVar4 = memcmp(*(void **)(this + 0x18),local_4c,(size_t)__n), iVar4 == 0)) {
          io::Tokenizer::Next(this_00);
          goto LAB_00090f2e;
        }
      }
      else {
LAB_00090f2e:
        pDVar2 = local_4c;
      }
      if (pDVar2 != (Descriptor *)&local_44) {
        operator_delete(pDVar2);
      }
      iVar4 = ConsumeFieldMessage(this,param_1,local_c4,pFVar3);
LAB_00090b82:
      if (iVar4 != 0) {
LAB_00090b86:
        FUN_0008a2c8(&local_64,&DAT_000a4528);
        sVar10 = *(size_t *)(this + 0x1c);
        if ((sVar10 == local_60) &&
           ((sVar10 == 0 || (iVar4 = memcmp(*(void **)(this + 0x18),local_64,sVar10), iVar4 == 0))))
        {
          io::Tokenizer::Next(this_00);
        }
        else {
          FUN_0008a2c8((string *)&local_4c,&DAT_000a452c);
          iVar4 = std::operator==(psVar9,(string *)&local_4c);
          if (iVar4 != 0) {
            io::Tokenizer::Next(this_00);
          }
          if (local_4c != (Descriptor *)&local_44) {
            operator_delete(local_4c);
          }
        }
        if (local_64 != &local_5c) {
          operator_delete(local_64);
        }
        if (*(char *)(*(int *)(pFVar3 + 0x38) + 0x26) != '\0') {
          std::operator+((char *)&local_64,(string *)"text format contains deprecated field \"");
          psVar9 = (string *)std::__cxx11::string::append((char *)&local_64);
          std::__cxx11::string::string((string *)&local_4c,psVar9);
          ReportWarning(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_4c);
          if (local_4c != (Descriptor *)&local_44) {
            operator_delete(local_4c);
          }
          if (local_64 != &local_5c) {
            operator_delete(local_64);
          }
        }
        if (*(int *)(this + 8) != 0) {
          local_4c = (Descriptor *)ppppuVar12;
          local_48 = (Reflection *)ppppuVar13;
          ParseInfoTree::RecordLocation(*(int *)(this + 8),pFVar3,ppppuVar12,ppppuVar13);
        }
        uVar15 = 1;
        goto LAB_00090ae6;
      }
    }
    else {
      FUN_0008a2c8((string *)&local_4c,&DAT_000a420c);
      iVar4 = Consume(this,(string *)&local_4c);
      if (local_4c != (Descriptor *)&local_44) {
        operator_delete(local_4c);
      }
      if (iVar4 != 0) {
        if (*(int *)(pFVar3 + 0x1c) == 3) {
          FUN_0008a2c8((string *)&local_4c,&DAT_000a4168);
          iVar4 = std::operator==(psVar9,(string *)&local_4c);
          if (iVar4 != 0) {
            io::Tokenizer::Next(this_00);
            if (local_4c != (Descriptor *)&local_44) {
              operator_delete(local_4c);
            }
            do {
              iVar4 = ConsumeFieldValue(this,param_1,local_c4,pFVar3);
              if (iVar4 == 0) break;
              local_48 = (Reflection *)0x1;
              local_44 = (uint ****)CONCAT22(local_44._2_2_,0x5d);
              if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == ']')) {
                local_4c = (Descriptor *)&local_44;
                io::Tokenizer::Next(this_00);
                if (local_4c != (Descriptor *)&local_44) {
                  operator_delete(local_4c);
                }
                goto LAB_00090b86;
              }
              local_48 = (Reflection *)0x1;
              local_44 = (uint ****)CONCAT22(local_44._2_2_,0x2c);
              local_4c = (Descriptor *)&local_44;
              iVar4 = Consume(this,(string *)&local_4c);
              if (local_4c != (Descriptor *)&local_44) {
                operator_delete(local_4c);
              }
            } while (iVar4 != 0);
            goto LAB_00090ae4;
          }
          if (local_4c != (Descriptor *)&local_44) {
            operator_delete(local_4c);
          }
        }
        iVar4 = ConsumeFieldValue(this,param_1,local_c4,pFVar3);
        goto LAB_00090b82;
      }
    }
  }
LAB_00090ae4:
  uVar15 = 0;
LAB_00090ae6:
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  return uVar15;
}
