// 功能：BuiltStyledStreamWriter：写入 值。
// 名称：writeValue
// 地址：0x7a9ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  Value *pVVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  string *psVar6;
  string *psVar7;
  string *psVar8;
  char *pcVar9;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *unaff_r11;
  undefined4 extraout_s1;
  double dVar10;
  char *local_64;
  string *local_60;
  string *local_5c;
  string *local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  string *local_48;
  string *local_44;
  string *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  uVar3 = Value::type(param_1);
  switch(uVar3) {
  case 0:
    pushValue(this,(string *)(this + 100));
    return;
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,(string *)&local_48));
    pushValue(this,(string *)&local_48);
    goto LAB_0007a9ea;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,(string *)&local_48));
    pushValue(this,(string *)&local_48);
    goto LAB_0007a9ea;
  case 3:
    uVar3 = Value::asDouble(param_1);
    dVar10 = (double)CONCAT44(extraout_s1,uVar3);
    if (ABS(dVar10) <= 1.79769313486232e+308) {
      uVar3 = *(undefined4 *)(this + 0x98);
      iVar5 = *(int *)(this + 0x9c);
      local_48 = (string *)&local_40;
      std::__cxx11::string::_M_construct((uint)&local_48,'$');
      pcVar9 = "%.*g";
      if (iVar5 != 0) {
        pcVar9 = "%.*f";
      }
      while( true ) {
        psVar8 = (string *)snprintf((char *)local_48,(size_t)local_44,pcVar9,uVar3,dVar10);
        if (psVar8 < local_44) break;
        std::__cxx11::string::resize((uint)&local_48,(char)psVar8 + '\x01');
      }
      std::__cxx11::string::resize((uint)&local_48,(char)psVar8);
      psVar8 = local_44 + (int)local_48;
      if (local_48 == psVar8) {
        psVar7 = psVar8;
      }
      else {
        psVar7 = local_48 + -1;
        do {
          psVar7 = psVar7 + 1;
          if (*psVar7 == (string)0x2c) {
            *psVar7 = (string)0x2e;
          }
        } while (psVar8 + -1 != psVar7);
        psVar7 = local_48;
      }
      local_44 = psVar8 + -(int)psVar7;
      *psVar8 = (string)0x0;
      if (iVar5 == 1) {
        psVar8 = local_48 + (int)local_44;
        if (psVar8 == local_48) {
LAB_0007adec:
          local_44 = (string *)0x0;
        }
        else {
          psVar7 = psVar8;
          if (psVar8[-1] == (string)0x30) {
            do {
              psVar8 = psVar7 + -1;
              if (local_48 == psVar8) {
                psVar8 = local_48;
                goto LAB_0007adec;
              }
              psVar6 = psVar7 + -2;
              if (*psVar6 == (string)0x2e) {
                local_44 = psVar7 + -(int)local_48;
                psVar8 = psVar7;
                goto LAB_0007ad4c;
              }
              psVar7 = psVar8;
            } while (*psVar6 == (string)0x30);
            local_44 = psVar8 + -(int)local_48;
          }
        }
LAB_0007ad4c:
        *psVar8 = (string)0x0;
      }
      cVar2 = (char)&local_48;
      iVar5 = std::__cxx11::string::find(cVar2,0x2e);
      if ((iVar5 == -1) && (iVar5 = std::__cxx11::string::find(cVar2,0x65), iVar5 == -1)) {
        if (0x7fffffffU - (int)local_44 < 2) {
          std::__throw_length_error("basic_string::append");
          if (local_48 != (string *)&local_40) {
            operator_delete(local_48);
          }
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(unaff_r11)
          ;
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        std::__cxx11::string::_M_append((char *)&local_48,0x88550);
      }
      local_60 = (string *)&local_58;
      if (local_48 == (string *)&local_40) {
        uStack_54 = uStack_3c;
        uStack_50 = uStack_38;
        uStack_4c = uStack_34;
      }
      else {
        local_60 = local_48;
      }
      local_58 = local_40;
      local_5c = local_44;
    }
    else {
      if (NAN(dVar10)) {
        iVar5 = 0;
      }
      else if (dVar10 < 0.0) {
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
      }
      psVar8 = (string *)&local_58;
      pcVar9 = (&PTR_DAT_000a16c0)[iVar5 + (((byte)this[0x94] & 7) >> 2 ^ 1) * 3];
      local_60 = psVar8;
      if (pcVar9 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      psVar7 = (string *)strlen(pcVar9);
      local_48 = psVar7;
      if (psVar7 < (string *)0x10) {
        if (psVar7 == (string *)0x1) {
          local_58 = (string *)CONCAT31(local_58._1_3_,*pcVar9);
        }
        else if (psVar7 != (string *)0x0) {
          goto LAB_0007abc6;
        }
      }
      else {
        psVar8 = (string *)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_48);
        local_58 = local_48;
        local_60 = psVar8;
LAB_0007abc6:
        memcpy(psVar8,pcVar9,(size_t)psVar7);
        psVar8 = local_60;
      }
      local_5c = local_48;
      psVar8[(int)local_48] = (string)0x0;
    }
    pushValue(this,(string *)&local_60);
    psVar8 = local_60;
    if (local_60 == (string *)&local_58) {
      return;
    }
    break;
  case 4:
    psVar8 = (string *)Value::getString(param_1,&local_64,(char **)&local_60);
    if (psVar8 != (string *)0x0) {
      FUN_00078688((string *)&local_48,local_64,(int)local_60 - (int)local_64,
                   ((byte)this[0x94] & 0xf) >> 3);
      pushValue(this,(string *)&local_48);
      goto LAB_0007a9ea;
    }
    local_40 = (string *)((uint)local_40 & 0xffffff00);
    local_48 = (string *)&local_40;
    local_44 = psVar8;
    pushValue(this,(string *)&local_48);
    psVar8 = local_48;
    if (local_48 == (string *)&local_40) {
      return;
    }
    break;
  case 5:
    bVar1 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)&local_48,bVar1);
    pushValue(this,(string *)&local_48);
LAB_0007a9ea:
    psVar8 = local_48;
    if (local_48 == (string *)&local_40) {
      return;
    }
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_5c == local_60) {
      local_48 = (string *)&local_40;
      local_44 = (string *)0x2;
      local_40 = (string *)CONCAT13(local_40._3_1_,0x7d7b);
      pushValue(this,(string *)&local_48);
    }
    else {
      local_44 = (string *)0x1;
      local_40 = (string *)CONCAT22(local_40._2_2_,0x7b);
      local_48 = (string *)&local_40;
      writeWithIndent(this,(string *)&local_48);
      if (local_48 != (string *)&local_40) {
        operator_delete(local_48);
      }
      indent(this);
      psVar8 = local_60;
      psVar7 = local_60 + 0x30;
      pVVar4 = (Value *)Value::operator[](param_1,local_60);
      while( true ) {
        writeCommentBeforeValue(this,pVVar4);
        HintPreloadData(psVar7);
        HintPreloadData(psVar8 + 0x34);
        FUN_00078688((string *)&local_48,*(undefined4 *)(psVar7 + -0x30),*(undefined4 *)(psVar8 + 4)
                     ,((byte)this[0x94] & 0xf) >> 3);
        writeWithIndent(this,(string *)&local_48);
        if (local_48 != (string *)&local_40) {
          operator_delete(local_48);
        }
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 4),*(char **)(this + 0x4c),*(int *)(this + 0x50));
        writeValue(this,pVVar4);
        psVar8 = psVar8 + 0x18;
        if (local_5c == psVar8) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar4);
        psVar7 = psVar7 + 0x18;
        pVVar4 = (Value *)Value::operator[](param_1,psVar8);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      local_44 = (string *)0x1;
      local_40 = (string *)CONCAT22(local_40._2_2_,0x7d);
      local_48 = (string *)&local_40;
      writeWithIndent(this,(string *)&local_48);
    }
    if (local_48 != (string *)&local_40) {
      operator_delete(local_48);
    }
    psVar8 = local_5c;
    if (local_60 != local_5c) {
      psVar6 = local_60 + 8;
      psVar7 = local_60;
      do {
        while( true ) {
          psVar7 = psVar7 + 0x18;
          if (psVar6 == *(string **)(psVar6 + -8)) break;
          operator_delete(*(string **)(psVar6 + -8));
          psVar6 = psVar6 + 0x18;
          if (psVar7 == psVar8) goto LAB_0007aa62;
        }
        psVar6 = psVar6 + 0x18;
      } while (psVar8 != psVar7);
LAB_0007aa62:
      psVar8 = local_60;
    }
    if (psVar8 == (string *)0x0) {
      return;
    }
    break;
  default:
    goto switchD_0007a9c4_default;
  }
  operator_delete(psVar8);
switchD_0007a9c4_default:
  return;
}
