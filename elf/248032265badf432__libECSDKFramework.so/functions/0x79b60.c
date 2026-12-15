// 功能：Json::StreamWriterBuilder::newStreamWriter：读取 settings Value 的 indentation、commentStyle、precisionType、enableYAMLCompatibility、dropNullPlaceholders、useSpecialFloats、emitUTF8、precision 等项，校验枚举值后构造并返回 BuiltStyledStreamWriter。
// 名称：newStreamWriter
// 地址：0x79b60
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::newStreamWriter() const */

BuiltStyledStreamWriter * __thiscall
Json::StreamWriterBuilder::newStreamWriter(StreamWriterBuilder *this)

{
  undefined1 *puVar1;
  undefined2 *__src;
  undefined4 *__src_00;
  uint *__n;
  uint __n_00;
  Value *pVVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  BuiltStyledStreamWriter *pBVar9;
  Value *this_00;
  undefined4 **ppuVar10;
  undefined4 ***local_144;
  undefined4 ***local_140;
  uint **local_13c;
  undefined4 local_12c;
  undefined4 local_124;
  uint local_11c;
  undefined1 *local_118;
  undefined4 **local_114;
  undefined1 auStack_110 [16];
  undefined1 *local_100 [2];
  undefined1 auStack_f8 [16];
  undefined1 *local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined2 *local_d0;
  undefined4 **local_cc;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined4 *local_b8;
  uint *local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined1 *local_a0;
  uint uStack_9c;
  undefined1 local_98 [16];
  uint **local_88 [2];
  undefined4 **local_80 [4];
  uint **local_70;
  undefined4 **local_6c;
  undefined4 **local_68 [4];
  uint **local_58;
  uint *local_54;
  uint *local_50 [4];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  this_00 = (Value *)(this + 8);
  Value::operator[](this_00,"indentation");
  Value::asString_abi_cxx11_();
  Value::operator[](this_00,"commentStyle");
  Value::asString_abi_cxx11_();
  Value::operator[](this_00,"precisionType");
  Value::asString_abi_cxx11_();
  pVVar2 = (Value *)Value::operator[](this_00,"enableYAMLCompatibility");
  iVar3 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"dropNullPlaceholders");
  iVar4 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"useSpecialFloats");
  uVar5 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"emitUTF8");
  uVar6 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"precision");
  uVar7 = Value::asUInt(pVVar2);
  iVar8 = std::__cxx11::string::compare((char *)local_100);
  if (iVar8 == 0) {
    local_12c = 2;
  }
  else {
    iVar8 = std::__cxx11::string::compare((char *)local_100);
    if (iVar8 != 0) {
      FUN_0003e180((string *)&local_40,"commentStyle must be \'All\' or \'None\'");
      throwRuntimeError((string *)&local_40);
      goto LAB_00079f36;
    }
    local_12c = 0;
  }
  iVar8 = std::__cxx11::string::compare((char *)local_e8);
  if (iVar8 == 0) {
    local_124 = 0;
  }
  else {
    iVar8 = std::__cxx11::string::compare((char *)local_e8);
    if (iVar8 != 0) {
      FUN_0003e180((string *)&local_40,"precisionType must be \'significant\' or \'decimal\'");
      throwRuntimeError((string *)&local_40);
LAB_00079f36:
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_e8[0] != auStack_e0) {
        operator_delete(local_e8[0]);
      }
      if (local_100[0] != auStack_f8) {
        operator_delete(local_100[0]);
      }
      if (local_118 != auStack_110) {
        operator_delete(local_118);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_124 = 1;
  }
  local_cc = (undefined4 **)0x3;
  local_c5 = 0;
  local_c8 = 0x3a20;
  local_c6 = 0x20;
  local_d0 = &local_c8;
  if (iVar3 == 0) {
    ppuVar10 = local_114;
    if (local_114 == (undefined4 **)0x0) {
      std::__cxx11::string::_M_replace((uint)&local_d0,0,(char *)0x3,0x88660);
      goto LAB_00079e5c;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)&local_d0,0,(char *)0x3,0x8865c);
LAB_00079e5c:
    ppuVar10 = local_114;
  }
  puVar1 = local_118;
  local_b0 = 0x6c6c756e;
  local_b4 = (uint *)0x4;
  local_ac = 0;
  if (iVar4 != 0) {
    local_b4 = (uint *)0x0;
    local_b0 = 0x6c6c7500;
  }
  if (0x10 < uVar7) {
    uVar7 = 0x11;
  }
  uStack_9c = 0;
  local_98[0] = 0;
  local_b8 = &local_b0;
  local_a0 = local_98;
  local_88[0] = (uint **)local_80;
  if (local_118 == (undefined1 *)0x0 && ppuVar10 != (undefined4 **)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_70 = ppuVar10;
  if (ppuVar10 < (undefined4 **)0x10) {
    if (ppuVar10 == (undefined4 **)0x1) {
      local_80[0] = (undefined4 **)CONCAT31(local_80[0]._1_3_,*local_118);
    }
    else {
      if (ppuVar10 != (undefined4 **)0x0) goto LAB_00079e92;
    }
  }
  else {
    local_88[0] = (uint **)std::__cxx11::string::_M_create((uint *)local_88,(uint)&local_70);
    local_80[0] = local_70;
LAB_00079e92:
    memcpy(local_88[0],puVar1,(size_t)ppuVar10);
  }
  ppuVar10 = local_cc;
  __src = local_d0;
  local_144 = &local_70;
  *(undefined1 *)((int)local_88[0] + (int)local_70) = 0;
  local_70 = (uint **)local_68;
  if (local_d0 == (undefined2 *)0x0 && local_cc != (undefined4 **)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_58 = local_cc;
  if (local_cc < (undefined4 **)0x10) {
    local_6c = local_cc;
    if (local_cc == (undefined4 **)0x1) {
      local_68[0] = (undefined4 **)CONCAT31(local_68[0]._1_3_,*(undefined1 *)local_d0);
    }
    else if (local_cc != (undefined4 **)0x0) goto LAB_00079e72;
  }
  else {
    local_70 = (uint **)std::__cxx11::string::_M_create((uint *)local_144,(uint)&local_58);
    local_68[0] = local_58;
LAB_00079e72:
    memcpy(local_70,__src,(size_t)ppuVar10);
    local_6c = local_58;
  }
  __n = local_b4;
  __src_00 = local_b8;
  local_140 = &local_58;
  *(undefined1 *)((int)local_70 + (int)local_6c) = 0;
  local_58 = local_50;
  if (local_b8 == (undefined4 *)0x0 && local_b4 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_40 = local_b4;
  if (local_b4 < (uint *)0x10) {
    local_54 = local_b4;
    if (local_b4 == (uint *)0x1) {
      local_50[0] = (uint *)CONCAT31(local_50[0]._1_3_,*(undefined1 *)local_b8);
    }
    else if (local_b4 != (uint *)0x0) goto LAB_00079ece;
  }
  else {
    local_58 = (uint **)std::__cxx11::string::_M_create((uint *)local_140,(uint)&local_40);
    local_50[0] = local_40;
LAB_00079ece:
    memcpy(local_58,__src_00,(size_t)__n);
    local_54 = local_40;
  }
  __n_00 = uStack_9c;
  puVar1 = local_a0;
  local_13c = &local_40;
  *(undefined1 *)((int)local_58 + (int)local_54) = 0;
  local_40 = local_38;
  if (local_a0 == (undefined1 *)0x0 && uStack_9c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_11c = uStack_9c;
  if (uStack_9c < 0x10) {
    if (uStack_9c == 1) {
      local_38[0] = CONCAT31(local_38[0]._1_3_,*local_a0);
      goto LAB_00079daa;
    }
    if (uStack_9c == 0) goto LAB_00079daa;
  }
  else {
    local_40 = (uint *)std::__cxx11::string::_M_create((uint *)local_13c,(uint)&local_11c);
    local_38[0] = local_11c;
  }
  memcpy(local_40,puVar1,__n_00);
LAB_00079daa:
  *(undefined1 *)((int)local_40 + local_11c) = 0;
  local_3c = local_11c;
  pBVar9 = operator_new(0xa0);
  BuiltStyledStreamWriter::BuiltStyledStreamWriter
            (pBVar9,local_88,local_12c,local_144,local_140,local_13c,uVar5,uVar6,uVar7,local_124);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if ((undefined4 ***)local_70 != local_68) {
    operator_delete(local_70);
  }
  if ((undefined4 ***)local_88[0] != local_80) {
    operator_delete(local_88[0]);
  }
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  if (local_b8 != &local_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != &local_c8) {
    operator_delete(local_d0);
  }
  if (local_e8[0] != auStack_e0) {
    operator_delete(local_e8[0]);
  }
  if (local_100[0] != auStack_f8) {
    operator_delete(local_100[0]);
  }
  if (local_118 != auStack_110) {
    operator_delete(local_118);
  }
  return pBVar9;
}
