// 功能：实现 ConsumeFieldValue：处理相关业务逻辑；调用 google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldValue、io::Tokenizer::Next、operator_delete、io::Tokenizer::ParseInteger、std::__cxx11::string::_M_create，使用字符串 "Invalid value for boolean field ""，并访问全局量 LAB_0008f5a…
// 名称：ConsumeFieldValue
// 地址：0x8f224
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldValue(google::protobuf::Message*,
   google::protobuf::Reflection const*, google::protobuf::FieldDescriptor const*) */

int __thiscall
google::protobuf::TextFormat::Parser::ParserImpl::ConsumeFieldValue
          (ParserImpl *this,Message *param_1,Reflection *param_2,FieldDescriptor *param_3)

{
  LogMessage *pLVar1;
  char *******pppppppcVar2;
  int iVar3;
  string *psVar4;
  uint uVar5;
  undefined4 uVar6;
  char *******pppppppcVar7;
  undefined4 uVar8;
  code *pcVar9;
  EnumDescriptor *this_00;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  char *******local_b0;
  char *******local_ac;
  char *******local_a8 [4];
  char *******local_98 [2];
  char ******appppppcStack_90 [4];
  char *******local_80 [2];
  char ******appppppcStack_78 [4];
  char *******local_68;
  int iStack_64;
  undefined1 local_60 [16];
  char *******local_50;
  char *******pppppppcStack_4c;
  char *******local_48 [9];

  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4)) {
  case 1:
    pppppppcStack_4c = (char *******)0x1;
    local_48[0] = (char *******)CONCAT22(local_48[0]._2_2_,0x2d);
    local_50 = (char *******)local_48;
    if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '-')) {
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if ((char ********)local_50 != local_48) {
        operator_delete(local_50);
      }
      uVar5 = 0x80000000;
      bVar11 = true;
    }
    else {
      bVar11 = false;
      uVar5 = 0x7fffffff;
    }
    if (*(int *)(this + 0x14) == 3) {
      iVar10 = io::Tokenizer::ParseInteger
                         ((string *)(this + 0x18),(ulonglong)uVar5,(ulonglong *)&local_68);
      if (iVar10 != 0) {
        io::Tokenizer::Next((Tokenizer *)(this + 0x14));
        if (bVar11) {
          local_68 = (char *******)-(int)local_68;
        }
        if (*(int *)(param_3 + 0x1c) == 3) {
          pcVar9 = *(code **)(*(int *)param_2 + 0xe0);
        }
        else {
          pcVar9 = *(code **)(*(int *)param_2 + 0x60);
        }
        (*pcVar9)(param_2,param_1,param_3,local_68);
        return iVar10;
      }
      local_80[0] = (char *******)0x15;
      local_50 = (char *******)local_48;
      local_50 = (char *******)std::__cxx11::string::_M_create((uint *)&local_50,(uint)local_80);
      local_48[0] = local_80[0];
      *local_50 = (char ******)0x65746e49;
      local_50[3] = (char ******)0x7220666f;
      local_50[1] = (char ******)0x20726567;
      local_50[4] = (char ******)0x65676e61;
      local_50[2] = (char ******)0x2074756f;
      *(char *)(local_50 + 5) = '.';
      pppppppcStack_4c = local_80[0];
      *(char *)((int)local_50 + (int)local_80[0]) = '\0';
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
    }
    else {
      local_68 = (char *******)0x11;
      local_50 = (char *******)local_48;
      local_50 = (char *******)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_68);
      local_48[0] = local_68;
      *local_50 = (char ******)0x65707845;
      local_50[3] = (char ******)0x72656765;
      local_50[1] = (char ******)0x64657463;
      *(char *)(local_50 + 4) = '.';
      local_50[2] = (char ******)0x746e6920;
      pppppppcStack_4c = local_68;
      *(char *)((int)local_50 + (int)local_68) = '\0';
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
    }
    goto LAB_0008f5a2;
  case 2:
    pppppppcStack_4c = (char *******)0x1;
    local_48[0] = (char *******)CONCAT22(local_48[0]._2_2_,0x2d);
    local_50 = (char *******)local_48;
    if ((*(int *)(this + 0x1c) == 1) && (**(char **)(this + 0x18) == '-')) {
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
      if ((char ********)local_50 != local_48) {
        operator_delete(local_50);
      }
      uVar6 = 0;
      uVar8 = 0x80000000;
      bVar11 = true;
    }
    else {
      bVar11 = false;
      uVar6 = 0xffffffff;
      uVar8 = 0x7fffffff;
    }
    if (*(int *)(this + 0x14) == 3) {
      iVar10 = io::Tokenizer::ParseInteger
                         ((string *)(this + 0x18),CONCAT44(uVar8,uVar6),(ulonglong *)&local_68);
      if (iVar10 != 0) {
        io::Tokenizer::Next((Tokenizer *)(this + 0x14));
        if (bVar11) {
          bVar11 = local_68 != (char *******)0x0;
          local_68 = (char *******)-(int)local_68;
          iStack_64 = -iStack_64 - (uint)bVar11;
        }
        if (*(int *)(param_3 + 0x1c) == 3) {
          pcVar9 = *(code **)(*(int *)param_2 + 0xe4);
        }
        else {
          pcVar9 = *(code **)(*(int *)param_2 + 100);
        }
        (*pcVar9)(param_2,param_1,param_3,pcVar9,local_68,iStack_64);
        return iVar10;
      }
      local_80[0] = (char *******)0x15;
      local_50 = (char *******)local_48;
      local_50 = (char *******)std::__cxx11::string::_M_create((uint *)&local_50,(uint)local_80);
      local_48[0] = local_80[0];
      *local_50 = (char ******)0x65746e49;
      local_50[3] = (char ******)0x7220666f;
      local_50[1] = (char ******)0x20726567;
      local_50[4] = (char ******)0x65676e61;
      local_50[2] = (char ******)0x2074756f;
      *(char *)(local_50 + 5) = '.';
      pppppppcStack_4c = local_80[0];
      *(char *)((int)local_50 + (int)local_80[0]) = '\0';
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
    }
    else {
      local_68 = (char *******)0x11;
      local_50 = (char *******)local_48;
      local_50 = (char *******)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_68);
      local_48[0] = local_68;
      *local_50 = (char ******)0x65707845;
      local_50[3] = (char ******)0x72656765;
      local_50[1] = (char ******)0x64657463;
      *(char *)(local_50 + 4) = '.';
      local_50[2] = (char ******)0x746e6920;
      pppppppcStack_4c = local_68;
      *(char *)((int)local_50 + (int)local_68) = '\0';
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
    }
LAB_0008f5a2:
    pppppppcVar2 = local_50;
    if ((char ********)local_50 == local_48) {
      return 0;
    }
LAB_0008f478:
    operator_delete(pppppppcVar2);
    return 0;
  case 3:
    iVar10 = ConsumeUnsignedInteger((ulonglong *)this,0xffffffff);
    if (iVar10 != 0) {
      if (*(int *)(param_3 + 0x1c) == 3) {
        pcVar9 = *(code **)(*(int *)param_2 + 0xe8);
      }
      else {
        pcVar9 = *(code **)(*(int *)param_2 + 0x68);
      }
      (*pcVar9)(param_2,param_1,param_3,local_50);
    }
    break;
  case 4:
    iVar10 = ConsumeUnsignedInteger((ulonglong *)this,0xffffffffffffffff);
    if (iVar10 != 0) {
      if (*(int *)(param_3 + 0x1c) == 3) {
        pcVar9 = *(code **)(*(int *)param_2 + 0xec);
      }
      else {
        pcVar9 = *(code **)(*(int *)param_2 + 0x6c);
      }
      (*pcVar9)(param_2,param_1,param_3,pcVar9,local_50,pppppppcStack_4c);
    }
    break;
  case 5:
    iVar10 = ConsumeDouble(this,(double *)&local_50);
    if (iVar10 != 0) {
      if (*(int *)(param_3 + 0x1c) == 3) {
        pcVar9 = *(code **)(*(int *)param_2 + 0xf4);
      }
      else {
        pcVar9 = *(code **)(*(int *)param_2 + 0x74);
      }
      (*pcVar9)(local_50,param_2,param_1,param_3);
    }
    break;
  case 6:
    iVar10 = ConsumeDouble(this,(double *)&local_50);
    if (iVar10 != 0) {
      if (*(int *)(param_3 + 0x1c) == 3) {
        pcVar9 = *(code **)(*(int *)param_2 + 0xf0);
      }
      else {
        pcVar9 = *(code **)(*(int *)param_2 + 0x70);
      }
      (*pcVar9)((float)(double)CONCAT44(pppppppcStack_4c,local_50),param_2,param_1,param_3);
    }
    break;
  case 7:
    if (*(int *)(this + 0x14) == 3) {
      iVar10 = ConsumeUnsignedInteger((ulonglong *)this,1);
      if (iVar10 == 0) {
        return 0;
      }
      if (*(int *)(param_3 + 0x1c) == 3) {
        (**(code **)(*(int *)param_2 + 0xf8))
                  (param_2,param_1,param_3,
                   local_50 != (char *******)0x0 || pppppppcStack_4c != (char *******)0x0);
        return iVar10;
      }
      (**(code **)(*(int *)param_2 + 0x78))();
      return iVar10;
    }
    local_a8[0] = (char *******)((uint)local_a8[0]._1_3_ << 8);
    local_ac = (char *******)0x0;
    local_b0 = (char *******)local_a8;
    iVar10 = ConsumeIdentifier(this,(string *)&local_b0);
    if (iVar10 != 0) {
      iVar3 = std::__cxx11::string::compare((char *)&local_b0);
      if ((iVar3 == 0) || (iVar3 = std::__cxx11::string::compare((char *)&local_b0), iVar3 == 0)) {
        if (*(int *)(param_3 + 0x1c) == 3) {
          (**(code **)(*(int *)param_2 + 0xf8))(param_2,param_1,param_3,1);
        }
        else {
          (**(code **)(*(int *)param_2 + 0x78))(param_2,param_1,param_3,1);
        }
LAB_0008f622:
        if ((char ********)local_b0 == local_a8) {
          return iVar10;
        }
        operator_delete(local_b0);
        return iVar10;
      }
      iVar3 = std::__cxx11::string::compare((char *)&local_b0);
      if ((iVar3 == 0) || (iVar3 = std::__cxx11::string::compare((char *)&local_b0), iVar3 == 0)) {
        if (*(int *)(param_3 + 0x1c) == 3) {
          (**(code **)(*(int *)param_2 + 0xf8))(param_2,param_1,param_3,0);
        }
        else {
          (**(code **)(*(int *)param_2 + 0x78))();
        }
        goto LAB_0008f622;
      }
      std::operator+((char *)local_98,(string *)"Invalid value for boolean field \"");
      psVar4 = (string *)std::__cxx11::string::append((char *)local_98);
      std::__cxx11::string::string((string *)local_80,psVar4);
      psVar4 = (string *)std::__cxx11::string::_M_append((char *)local_80,(uint)local_b0);
      std::__cxx11::string::string((string *)&local_68,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)&local_68);
      std::__cxx11::string::string((string *)&local_50,psVar4);
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
LAB_0008f92c:
      if ((char ********)local_50 != local_48) {
        operator_delete(local_50);
      }
      if (local_68 != (char *******)local_60) {
        operator_delete(local_68);
      }
      if (local_80[0] != appppppcStack_78) {
        operator_delete(local_80[0]);
      }
      if (local_98[0] != appppppcStack_90) {
LAB_0008f4f6:
        operator_delete(local_98[0]);
      }
    }
    goto LAB_0008f472;
  case 8:
    local_a8[0] = (char *******)((uint)local_a8[0]._1_3_ << 8);
    local_ac = (char *******)0x0;
    this_00 = *(EnumDescriptor **)(param_3 + 0x30);
    local_b0 = (char *******)local_a8;
    if (*(int *)(this + 0x14) == 2) {
      iVar10 = ConsumeIdentifier(this,(string *)&local_b0);
      if (iVar10 != 0) {
        iVar10 = EnumDescriptor::FindValueByName(this_00,(string *)&local_b0);
LAB_0008f6c2:
        if (iVar10 == 0) {
          std::operator+((char *)local_98,(string *)"Unknown enumeration value of \"");
          psVar4 = (string *)std::__cxx11::string::append((char *)local_98);
          std::__cxx11::string::string((string *)local_80,psVar4);
          psVar4 = (string *)std::__cxx11::string::_M_append((char *)local_80,**(uint **)param_3);
          std::__cxx11::string::string((string *)&local_68,psVar4);
          psVar4 = (string *)std::__cxx11::string::append((char *)&local_68);
          std::__cxx11::string::string((string *)&local_50,psVar4);
          ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
          goto LAB_0008f92c;
        }
        if (*(int *)(param_3 + 0x1c) == 3) {
          (**(code **)(*(int *)param_2 + 0x100))(param_2,param_1,param_3,iVar10);
        }
        else {
          (**(code **)(*(int *)param_2 + 0x80))();
        }
        pppppppcVar2 = local_b0;
        if ((char ********)local_b0 != local_a8) goto LAB_0008f54c;
        goto switchD_0008f252_default;
      }
    }
    else {
      FUN_0008a2c8((string *)&local_50,&DAT_000a43bc);
      pppppppcVar2 = local_50;
      pppppppcVar7 = *(char ********)(this + 0x1c);
      if (((pppppppcVar7 == pppppppcStack_4c) &&
          ((pppppppcVar7 == (char *******)0x0 ||
           (iVar10 = memcmp(*(void **)(this + 0x18),local_50,(size_t)pppppppcVar7), iVar10 == 0))))
         || (*(int *)(this + 0x14) == 3)) {
        if ((char ********)pppppppcVar2 != local_48) {
          operator_delete(pppppppcVar2);
        }
        uVar12 = ConsumeSignedInteger((longlong *)this,0x7fffffff);
        if ((int)uVar12 != 0) {
          SimpleItoa_abi_cxx11_(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(string *)&local_50));
          pppppppcVar7 = local_a8[0];
          pppppppcVar2 = local_b0;
          if ((char ********)local_50 == local_48) {
            pppppppcVar2 = pppppppcStack_4c;
            if (pppppppcStack_4c != (char *******)0x0) {
              if (pppppppcStack_4c == (char *******)0x1) {
                *(char *)local_b0 = (char)local_48[0];
                pppppppcVar2 = pppppppcStack_4c;
              }
              else {
                memcpy(local_b0,local_48,(size_t)pppppppcStack_4c);
                pppppppcVar2 = pppppppcStack_4c;
              }
            }
            *(char *)((int)local_b0 + (int)pppppppcVar2) = '\0';
            local_ac = pppppppcVar2;
          }
          else {
            bVar11 = (char ********)local_b0 == local_a8;
            local_b0 = local_50;
            local_ac = pppppppcStack_4c;
            if ((bVar11) || (local_a8[0] = local_48[0], pppppppcVar2 == (char *******)0x0)) {
              local_a8[0] = local_48[0];
              local_50 = (char *******)local_48;
            }
            else {
              local_50 = pppppppcVar2;
              local_48[0] = pppppppcVar7;
            }
          }
          pppppppcStack_4c = (char *******)0x0;
          *(char *)local_50 = '\0';
          if ((char ********)local_50 != local_48) {
            operator_delete(local_50);
          }
          iVar10 = EnumDescriptor::FindValueByNumber(this_00,(int)local_68);
          goto LAB_0008f6c2;
        }
      }
      else {
        if ((char ********)pppppppcVar2 != local_48) {
          operator_delete(pppppppcVar2);
        }
        FUN_0008a2c8((string *)&local_50,"Expected integer or identifier.");
        ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
        local_98[0] = local_50;
        if ((char ********)local_50 != local_48) goto LAB_0008f4f6;
      }
    }
LAB_0008f472:
    pppppppcVar2 = local_b0;
    if ((char ********)local_b0 == local_a8) {
      return 0;
    }
    goto LAB_0008f478;
  case 9:
    local_60[0] = 0;
    iStack_64 = 0;
    local_68 = (char *******)local_60;
    if (*(int *)(this + 0x14) != 5) {
      FUN_0008a2c8((string *)&local_50,"Expected string.");
      ReportError(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(string *)&local_50);
      if ((char ********)local_50 != local_48) {
        operator_delete(local_50);
      }
      pppppppcVar2 = local_68;
      if (local_68 == (char *******)local_60) {
        return 0;
      }
      goto LAB_0008f478;
    }
    do {
      io::Tokenizer::ParseStringAppend((string *)(this + 0x18),(string *)&local_68);
      io::Tokenizer::Next((Tokenizer *)(this + 0x14));
    } while (*(int *)(this + 0x14) == 5);
    if (*(int *)(param_3 + 0x1c) == 3) {
      (**(code **)(*(int *)param_2 + 0xfc))(param_2,param_1,param_3,(string *)&local_68);
    }
    else {
      (**(code **)(*(int *)param_2 + 0x7c))(param_2,param_1,param_3,(string *)&local_68);
    }
    pppppppcVar2 = local_68;
    if (local_68 != (char *******)local_60) {
LAB_0008f54c:
      operator_delete(pppppppcVar2);
    }
  default:
switchD_0008f252_default:
    iVar10 = 1;
    break;
  case 10:
    internal::LogMessage::LogMessage
              ((LogMessage *)&local_50,3,"google/protobuf/text_format.cc",0x285);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<
                       ((LogMessage *)&local_50,"Reached an unintended state: CPPTYPE_MESSAGE");
    internal::LogFinisher::operator=((LogFinisher *)&local_68,pLVar1);
    iVar10 = 1;
    internal::LogMessage::~LogMessage((LogMessage *)&local_50);
  }
  return iVar10;
}
