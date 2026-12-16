// 功能：StyledStreamWriter：写入 值。
// 名称：writeValue
// 地址：0x7b714
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledStreamWriter::writeValue(StyledStreamWriter *this,Value *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  Value *pVVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  string *psVar5;
  string *psVar6;
  char *local_50;
  string *local_4c;
  string *local_48;
  string *local_40;
  int local_3c;
  uint local_38;
  undefined1 local_34;

  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    local_40 = (string *)&local_38;
    local_38 = 0x6c6c756e;
    local_3c = 4;
    local_34 = 0;
    pushValue(this,(string *)&local_40);
    goto LAB_0007b754;
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,(string *)&local_40));
    pushValue(this,(string *)&local_40);
    break;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,(string *)&local_40));
    pushValue(this,(string *)&local_40);
    break;
  case 3:
    Value::asDouble(param_1);
    valueToString_abi_cxx11_((string *)&local_40,0x11,0);
    pushValue(this,(string *)&local_40);
    break;
  case 4:
    iVar3 = Value::getString(param_1,&local_50,(char **)&local_4c);
    if (iVar3 != 0) {
      FUN_00078688((string *)&local_40,local_50,(int)local_4c - (int)local_50,0);
      pushValue(this,(string *)&local_40);
      break;
    }
    local_40 = (string *)&local_38;
    local_38 = local_38 & 0xffffff00;
    local_3c = iVar3;
    pushValue(this,(string *)&local_40);
LAB_0007b754:
    local_48 = local_40;
    if (local_40 == (string *)&local_38) {
      return;
    }
    goto LAB_0007b75a;
  case 5:
    bVar1 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)&local_40,bVar1);
    pushValue(this,(string *)&local_40);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_4c == local_48) {
      local_40 = (string *)&local_38;
      local_3c = 2;
      local_38 = CONCAT13(local_38._3_1_,0x7d7b);
      pushValue(this,(string *)&local_40);
    }
    else {
      local_3c = 1;
      local_38 = CONCAT22(local_38._2_2_,0x7b);
      local_40 = (string *)&local_38;
      writeWithIndent(this,(string *)&local_40);
      if (local_40 != (string *)&local_38) {
        operator_delete(local_40);
      }
      indent(this);
      psVar6 = local_4c;
      psVar5 = local_4c + 0x30;
      pVVar4 = (Value *)Value::operator[](param_1,local_4c);
      while( true ) {
        writeCommentBeforeValue(this,pVVar4);
        HintPreloadData(psVar5);
        valueToQuotedString_abi_cxx11_((char *)&local_40);
        writeWithIndent(this,(string *)&local_40);
        if (local_40 != (string *)&local_38) {
          operator_delete(local_40);
        }
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc)," : ",3);
        writeValue(this,pVVar4);
        psVar6 = psVar6 + 0x18;
        if (local_48 == psVar6) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar4);
        psVar5 = psVar5 + 0x18;
        pVVar4 = (Value *)Value::operator[](param_1,psVar6);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      local_3c = 1;
      local_38 = CONCAT22(local_38._2_2_,0x7d);
      local_40 = (string *)&local_38;
      writeWithIndent(this,(string *)&local_40);
    }
    if (local_40 != (string *)&local_38) {
      operator_delete(local_40);
    }
    if (local_4c != local_48) {
      psVar5 = local_4c + 8;
      psVar6 = local_4c;
      do {
        while( true ) {
          psVar6 = psVar6 + 0x18;
          if (psVar5 == *(string **)(psVar5 + -8)) break;
          operator_delete(*(string **)(psVar5 + -8));
          psVar5 = psVar5 + 0x18;
          if (psVar6 == local_48) goto LAB_0007b7c4;
        }
        psVar5 = psVar5 + 0x18;
      } while (local_48 != psVar6);
LAB_0007b7c4:
      local_48 = local_4c;
    }
    if (local_48 == (string *)0x0) {
      return;
    }
    goto LAB_0007b75a;
  default:
    goto switchD_0007b728_default;
  }
  local_48 = local_40;
  if (local_40 == (string *)&local_38) {
    return;
  }
LAB_0007b75a:
  operator_delete(local_48);
switchD_0007b728_default:
  return;
}
