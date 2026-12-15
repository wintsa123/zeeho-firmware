// 功能：FastWriter：写入 值。
// 名称：writeValue
// 地址：0x17ee74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  Value *pVVar3;
  int iVar4;
  char *pcVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  FastWriter *pFVar9;
  string *psVar10;
  string *psVar11;
  string *psVar12;
  uint uVar13;
  uint uVar14;
  FastWriter *pFVar15;
  undefined4 extraout_s1;
  char *local_5c;
  char *local_58;
  char *local_50;
  string *local_4c;
  string *local_48;
  string *local_40;
  uint local_3c;
  string asStack_38 [20];

  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    if (this[0x1d] != (FastWriter)0x0) {
      return;
    }
    if (0x7fffffffU - *(int *)(this + 8) < 4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)(this + 4),"null",4);
    return;
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,&local_40));
    std::__cxx11::string::_M_append((string *)(this + 4),(char *)local_40,local_3c);
    break;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,&local_40));
    std::__cxx11::string::_M_append((string *)(this + 4),(char *)local_40,local_3c);
    break;
  case 3:
    uVar2 = Value::asDouble(param_1);
    valueToString_abi_cxx11_((double)CONCAT44(extraout_s1,uVar2));
    std::__cxx11::string::_M_append((string *)(this + 4),(char *)local_40,local_3c);
    break;
  case 4:
    iVar4 = Value::getString(param_1,&local_50,(char **)&local_4c);
    if (iVar4 == 0) {
      return;
    }
    FUN_0017e6d8(&local_40,local_50,(int)local_4c - (int)local_50);
    std::__cxx11::string::_M_append((string *)(this + 4),(char *)local_40,local_3c);
    break;
  case 5:
    bVar1 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)&local_40,bVar1);
    std::__cxx11::string::_M_append((string *)(this + 4),(char *)local_40,local_3c);
    break;
  case 6:
    pFVar9 = *(FastWriter **)(this + 4);
    pFVar15 = this + 0xc;
    uVar14 = *(uint *)(this + 8);
    if (pFVar9 == pFVar15) {
      uVar6 = 0xf;
    }
    else {
      uVar6 = *(uint *)(this + 0xc);
    }
    uVar7 = uVar14 + 1;
    if (uVar6 < uVar7) {
      std::__cxx11::string::_M_mutate((string *)(this + 4),uVar14,0,(char *)0x0,1);
      pFVar9 = *(FastWriter **)(this + 4);
    }
    pFVar9[uVar14] = (FastWriter)0x5b;
    uVar6 = 0;
    *(uint *)(this + 8) = uVar7;
    *(undefined1 *)(*(int *)(this + 4) + uVar7) = 0;
    uVar14 = Value::size(param_1);
    if (uVar14 != 0) {
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar6);
        uVar6 = uVar6 + 1;
        writeValue(this,pVVar3);
        if (uVar14 == uVar6) break;
        pFVar9 = *(FastWriter **)(this + 4);
        uVar7 = *(uint *)(this + 8);
        uVar13 = uVar7 + 1;
        if (pFVar15 == pFVar9) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = *(uint *)(this + 0xc);
        }
        if (uVar8 < uVar13) {
          std::__cxx11::string::_M_mutate((string *)(this + 4),uVar7,0,(char *)0x0,1);
          pFVar9 = *(FastWriter **)(this + 4);
        }
        pFVar9[uVar7] = (FastWriter)0x2c;
        *(uint *)(this + 8) = uVar13;
        *(undefined1 *)(*(int *)(this + 4) + uVar13) = 0;
      }
    }
    pFVar9 = *(FastWriter **)(this + 4);
    uVar6 = *(uint *)(this + 8);
    uVar14 = uVar6 + 1;
    if (pFVar15 == pFVar9) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = *(uint *)(this + 0xc);
    }
    if (uVar7 < uVar14) {
      std::__cxx11::string::_M_mutate((string *)(this + 4),uVar6,0,(char *)0x0,1);
      pFVar9 = *(FastWriter **)(this + 4);
    }
    pFVar9[uVar6] = (FastWriter)0x5d;
    *(uint *)(this + 8) = uVar14;
    *(undefined1 *)(*(int *)(this + 4) + uVar14) = 0;
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    pFVar9 = *(FastWriter **)(this + 4);
    pFVar15 = this + 0xc;
    uVar14 = *(uint *)(this + 8);
    psVar12 = (string *)(this + 4);
    if (pFVar9 == pFVar15) {
      uVar6 = 0xf;
    }
    else {
      uVar6 = *(uint *)(this + 0xc);
    }
    uVar7 = uVar14 + 1;
    if (uVar6 < uVar7) {
      std::__cxx11::string::_M_mutate(psVar12,uVar14,0,(char *)0x0,1);
      pFVar9 = *(FastWriter **)(this + 4);
    }
    pFVar9[uVar14] = (FastWriter)0x7b;
    *(uint *)(this + 8) = uVar7;
    *(undefined1 *)(*(int *)(this + 4) + uVar7) = 0;
    if (local_4c != local_48) {
      local_5c = ":";
      local_58 = ": ";
      psVar11 = local_4c;
      do {
        FUN_0017e6d8(&local_40,*(undefined4 *)psVar11,*(undefined4 *)(psVar11 + 4));
        psVar10 = psVar11;
        while( true ) {
          std::__cxx11::string::_M_append(psVar12,(char *)local_40,local_3c);
          if (local_40 != asStack_38) {
            operator_delete(local_40);
          }
          if (this[0x1c] == (FastWriter)0x0) {
            uVar14 = 1;
            pcVar5 = local_5c;
          }
          else {
            uVar14 = 2;
            pcVar5 = local_58;
          }
          if (0x7fffffffU - *(int *)(this + 8) < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append(psVar12,pcVar5,uVar14);
          pVVar3 = (Value *)Value::operator[](param_1,psVar10);
          writeValue(this,pVVar3);
          psVar11 = psVar10 + 0x18;
          if (local_48 == psVar11) goto LAB_0017f124;
          if (local_4c == psVar11) break;
          pFVar9 = *(FastWriter **)(this + 4);
          uVar6 = *(uint *)(this + 8);
          uVar14 = uVar6 + 1;
          if (pFVar15 == pFVar9) {
            uVar7 = 0xf;
          }
          else {
            uVar7 = *(uint *)(this + 0xc);
          }
          if (uVar7 < uVar14) {
            std::__cxx11::string::_M_mutate(psVar12,uVar6,0,(char *)0x0,1);
            pFVar9 = *(FastWriter **)(this + 4);
          }
          pFVar9[uVar6] = (FastWriter)0x2c;
          *(uint *)(this + 8) = uVar14;
          *(undefined1 *)(*(int *)(this + 4) + uVar14) = 0;
          FUN_0017e6d8(&local_40,*(undefined4 *)psVar11,*(undefined4 *)(psVar10 + 0x1c));
          psVar10 = psVar11;
        }
      } while( true );
    }
LAB_0017f124:
    pFVar9 = *(FastWriter **)(this + 4);
    uVar6 = *(uint *)(this + 8);
    uVar14 = uVar6 + 1;
    if (pFVar15 == pFVar9) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = *(uint *)(this + 0xc);
    }
    if (uVar7 < uVar14) {
      std::__cxx11::string::_M_mutate(psVar12,uVar6,0,(char *)0x0,1);
      pFVar9 = *(FastWriter **)(this + 4);
    }
    pFVar9[uVar6] = (FastWriter)0x7d;
    *(uint *)(this + 8) = uVar14;
    *(undefined1 *)(*(int *)(this + 4) + uVar14) = 0;
    local_40 = local_48;
    if (local_4c != local_48) {
      psVar11 = local_4c + 8;
      psVar12 = local_4c;
      do {
        if (psVar11 != *(string **)(psVar11 + -8)) {
          operator_delete(*(string **)(psVar11 + -8));
        }
        psVar12 = psVar12 + 0x18;
        psVar11 = psVar11 + 0x18;
      } while (local_48 != psVar12);
      local_40 = local_4c;
    }
    if (local_40 == (string *)0x0) {
      return;
    }
    goto LAB_0017eeba;
  default:
    goto switchD_0017ee88_default;
  }
  if (local_40 != asStack_38) {
LAB_0017eeba:
    operator_delete(local_40);
  }
switchD_0017ee88_default:
  return;
}
