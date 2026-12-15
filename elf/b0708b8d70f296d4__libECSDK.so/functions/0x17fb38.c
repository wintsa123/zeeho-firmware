// 功能：BuiltStyledStreamWriter：写入 值。
// 名称：writeValue
// 地址：0x17fb38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeValue(BuiltStyledStreamWriter *this,Value *param_1)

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
  string *local_40 [2];
  string asStack_38 [20];

  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    pushValue(this,(string *)(this + 100));
    return;
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,(string *)local_40));
    pushValue(this,(string *)local_40);
    break;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,(string *)local_40));
    pushValue(this,(string *)local_40);
    break;
  case 3:
    Value::asDouble(param_1);
    FUN_0017cb1c((string *)local_40,((byte)this[0x94] & 7) >> 2,*(undefined4 *)(this + 0x98));
    pushValue(this,(string *)local_40);
    break;
  case 4:
    iVar3 = Value::getString(param_1,&local_50,(char **)&local_4c);
    if (iVar3 != 0) {
      FUN_0017e6d8((string *)local_40,local_50,(int)local_4c - (int)local_50);
      pushValue(this,(string *)local_40);
      break;
    }
    local_40[0] = asStack_38;
    FUN_0017cab8((string *)local_40,"");
    pushValue(this,(string *)local_40);
    local_48 = local_40[0];
    if (local_40[0] == asStack_38) {
      return;
    }
    goto LAB_0017fb82;
  case 5:
    bVar1 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)local_40,bVar1);
    pushValue(this,(string *)local_40);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_48 == local_4c) {
      local_40[0] = asStack_38;
      FUN_0017cab8((string *)local_40,&DAT_002c9a4c,&DAT_002c9a4e);
      pushValue(this,(string *)local_40);
    }
    else {
      local_40[0] = asStack_38;
      FUN_0017cab8((string *)local_40,&DAT_002c9a50,&DAT_002c9a51);
      writeWithIndent(this,(string *)local_40);
      if (local_40[0] != asStack_38) {
        operator_delete(local_40[0]);
      }
      indent(this);
      psVar6 = local_4c;
      while( true ) {
        pVVar4 = (Value *)Value::operator[](param_1,psVar6);
        writeCommentBeforeValue(this,pVVar4);
        FUN_0017e6d8((string *)local_40,*(undefined4 *)psVar6,*(undefined4 *)(psVar6 + 4));
        writeWithIndent(this,(string *)local_40);
        if (local_40[0] != asStack_38) {
          operator_delete(local_40[0]);
        }
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 4),*(char **)(this + 0x4c),*(int *)(this + 0x50));
        writeValue(this,pVVar4);
        psVar6 = psVar6 + 0x18;
        if (local_48 == psVar6) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar4);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      local_40[0] = asStack_38;
      FUN_0017cab8((string *)local_40,"}","");
      writeWithIndent(this,(string *)local_40);
    }
    if (local_40[0] != asStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_4c != local_48) {
      psVar5 = local_4c + 8;
      psVar6 = local_4c;
      do {
        if (psVar5 != *(string **)(psVar5 + -8)) {
          operator_delete(*(string **)(psVar5 + -8));
        }
        psVar6 = psVar6 + 0x18;
        psVar5 = psVar5 + 0x18;
      } while (local_48 != psVar6);
      local_48 = local_4c;
    }
    if (local_48 == (string *)0x0) {
      return;
    }
    goto LAB_0017fb82;
  default:
    goto switchD_0017fb4c_default;
  }
  local_48 = local_40[0];
  if (local_40[0] != asStack_38) {
LAB_0017fb82:
    operator_delete(local_48);
  }
switchD_0017fb4c_default:
  return;
}
