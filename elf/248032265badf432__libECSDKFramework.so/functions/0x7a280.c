// 功能：FastWriter：写入 值。
// 名称：writeValue
// 地址：0x7a280
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::writeValue(Json::Value const&) */

void __thiscall Json::FastWriter::writeValue(FastWriter *this,Value *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  Value *pVVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  FastWriter *pFVar9;
  string *psVar10;
  string *psVar11;
  FastWriter *pFVar12;
  uint uVar13;
  uint uVar14;
  FastWriter *pFVar15;
  undefined *local_5c;
  undefined *local_58;
  char *local_50;
  string *local_4c;
  string *local_48;
  string *local_40 [2];
  string asStack_38 [20];

  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    if (this[0x1d] != (FastWriter)0x0) {
      return;
    }
    if (3 < 0x7fffffffU - *(int *)(this + 8)) {
      std::__cxx11::string::_M_append((char *)(this + 4),0x808bc);
      return;
    }
    std::__throw_length_error("basic_string::append");
    if (local_40[0] != asStack_38) {
      operator_delete(local_40[0]);
    }
LAB_0007a5e0:
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,local_40));
    std::__cxx11::string::_M_append((char *)(this + 4),(uint)local_40[0]);
    break;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,local_40));
    std::__cxx11::string::_M_append((char *)(this + 4),(uint)local_40[0]);
    break;
  case 3:
    Value::asDouble(param_1);
    valueToString_abi_cxx11_(local_40,0x11,0);
    std::__cxx11::string::_M_append((char *)(this + 4),(uint)local_40[0]);
    break;
  case 4:
    iVar4 = Value::getString(param_1,&local_50,(char **)&local_4c);
    if (iVar4 == 0) {
      return;
    }
    FUN_00078688(local_40,local_50,(int)local_4c - (int)local_50,0);
    std::__cxx11::string::_M_append((char *)(this + 4),(uint)local_40[0]);
    break;
  case 5:
    bVar1 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)local_40,bVar1);
    std::__cxx11::string::_M_append((char *)(this + 4),(uint)local_40[0]);
    break;
  case 6:
    pFVar9 = *(FastWriter **)(this + 4);
    pFVar12 = this + 0xc;
    uVar14 = *(uint *)(this + 8);
    if (pFVar9 == pFVar12) {
      uVar6 = 0xf;
    }
    else {
      uVar6 = *(uint *)(this + 0xc);
    }
    uVar7 = uVar14 + 1;
    if (uVar6 < uVar7) {
      std::__cxx11::string::_M_mutate((uint)(this + 4),uVar14,(char *)0x0,0);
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
        if (pFVar12 == pFVar9) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = *(uint *)(this + 0xc);
        }
        if (uVar8 < uVar13) {
          std::__cxx11::string::_M_mutate((uint)(this + 4),uVar7,(char *)0x0,0);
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
    if (pFVar12 == pFVar9) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = *(uint *)(this + 0xc);
    }
    if (uVar7 < uVar14) {
      std::__cxx11::string::_M_mutate((uint)(this + 4),uVar6,(char *)0x0,0);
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
    pFVar12 = this + 4;
    if (pFVar9 == pFVar15) {
      uVar6 = 0xf;
    }
    else {
      uVar6 = *(uint *)(this + 0xc);
    }
    uVar7 = uVar14 + 1;
    if (uVar6 < uVar7) {
      std::__cxx11::string::_M_mutate((uint)pFVar12,uVar14,(char *)0x0,0);
      pFVar9 = *(FastWriter **)(this + 4);
    }
    pFVar9[uVar14] = (FastWriter)0x7b;
    *(uint *)(this + 8) = uVar7;
    *(undefined1 *)(*(int *)(this + 4) + uVar7) = 0;
    if (local_4c != local_48) {
      local_5c = &DAT_00088660;
      local_58 = &DAT_0008865c;
      psVar11 = local_4c;
      while( true ) {
        HintPreloadData(psVar11 + 0x30);
        HintPreloadData(psVar11 + 0x34);
        FUN_00078688(local_40,*(undefined4 *)psVar11,*(undefined4 *)(psVar11 + 4),0);
        std::__cxx11::string::_M_append((char *)pFVar12,(uint)local_40[0]);
        if (local_40[0] != asStack_38) {
          operator_delete(local_40[0]);
        }
        if (this[0x1c] == (FastWriter)0x0) {
          uVar14 = 1;
          puVar5 = local_5c;
        }
        else {
          uVar14 = 2;
          puVar5 = local_58;
        }
        if (0x7fffffffU - *(int *)(this + 8) < uVar14) {
          std::__throw_length_error("basic_string::append");
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_4c)
          ;
          goto LAB_0007a5e0;
        }
        std::__cxx11::string::_M_append((char *)pFVar12,(uint)puVar5);
        pVVar3 = (Value *)Value::operator[](param_1,psVar11);
        writeValue(this,pVVar3);
        psVar11 = psVar11 + 0x18;
        if (local_48 == psVar11) break;
        if (local_4c != psVar11) {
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
            std::__cxx11::string::_M_mutate((uint)pFVar12,uVar6,(char *)0x0,0);
            pFVar9 = *(FastWriter **)(this + 4);
          }
          pFVar9[uVar6] = (FastWriter)0x2c;
          *(uint *)(this + 8) = uVar14;
          *(undefined1 *)(*(int *)(this + 4) + uVar14) = 0;
        }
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
      std::__cxx11::string::_M_mutate((uint)pFVar12,uVar6,(char *)0x0,0);
      pFVar9 = *(FastWriter **)(this + 4);
    }
    pFVar9[uVar6] = (FastWriter)0x7d;
    *(uint *)(this + 8) = uVar14;
    *(undefined1 *)(*(int *)(this + 4) + uVar14) = 0;
    local_40[0] = local_48;
    if (local_4c != local_48) {
      psVar10 = local_4c + 8;
      psVar11 = local_4c;
      do {
        while( true ) {
          psVar11 = psVar11 + 0x18;
          if (psVar10 == *(string **)(psVar10 + -8)) break;
          operator_delete(*(string **)(psVar10 + -8));
          psVar10 = psVar10 + 0x18;
          if (local_48 == psVar11) goto LAB_0007a578;
        }
        psVar10 = psVar10 + 0x18;
      } while (local_48 != psVar11);
LAB_0007a578:
      local_40[0] = local_4c;
    }
    if (local_40[0] == (string *)0x0) {
      return;
    }
    goto LAB_0007a2ca;
  default:
    goto switchD_0007a294_default;
  }
  if (local_40[0] != asStack_38) {
LAB_0007a2ca:
    operator_delete(local_40[0]);
  }
switchD_0007a294_default:
  return;
}
