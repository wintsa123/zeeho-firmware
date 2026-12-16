// 功能：OurReader：读取 Object。
// 名称：readObject
// 地址：0x71248
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readObject(Json::OurReader::Token&) */

int __thiscall Json::OurReader::readObject(OurReader *this,Token *param_1)

{
  Value *pVVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  Value *pVVar6;
  int iVar7;
  Value *pVVar8;
  Value *pVVar9;
  Value *pVVar10;
  char *pcVar11;
  bool bVar12;
  Value *local_a8;
  Value *local_a4;
  int local_a0 [3];
  int local_94 [3];
  Value aVStack_88 [24];
  Value *local_70;
  Value *local_6c;
  Value *local_68 [4];
  Value *local_58;
  undefined4 local_54;
  Value *local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  Value *local_40;
  Value *local_3c;
  Value *local_38 [5];

  local_6c = (Value *)0x0;
  local_68[0] = (Value *)((uint)local_68[0] & 0xffffff00);
  local_70 = (Value *)local_68;
  Value::Value(aVStack_88,7);
  pVVar1 = (Value *)currentValue(this);
  Value::swapPayload(pVVar1,aVStack_88);
  pVVar1 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar1,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
LAB_00071296:
  iVar2 = readToken(this,(Token *)local_a0);
  if (iVar2 == 0) {
LAB_00071470:
    local_40 = (Value *)local_38;
    local_58 = (Value *)0x21;
    local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
    local_38[0] = local_58;
    pVVar1 = local_40;
    pcVar11 = "Missing \'}\' or object member name";
    do {
      pVVar10 = pVVar1 + 0x10;
      pVVar6 = *(Value **)(pcVar11 + 4);
      pVVar8 = *(Value **)(pcVar11 + 8);
      pVVar9 = *(Value **)(pcVar11 + 0xc);
      bVar12 = pcVar11 != "bject member name";
      *(Value **)pVVar1 = *(Value **)pcVar11;
      *(Value **)(pVVar1 + 4) = pVVar6;
      *(Value **)(pVVar1 + 8) = pVVar8;
      *(Value **)(pVVar1 + 0xc) = pVVar9;
      pVVar1 = pVVar10;
      pcVar11 = pcVar11 + 0x10;
    } while (bVar12);
    *pVVar10 = (Value)'e';
    local_3c = local_58;
    local_40[(int)local_58] = (Value)0x0;
    iVar2 = addErrorAndRecover(this,&local_40,(Token *)local_a0,2);
LAB_000714de:
    pVVar1 = local_40;
    if (local_40 != (Value *)local_38) {
LAB_000714e6:
      operator_delete(pVVar1);
    }
  }
  else {
    while (local_a0[0] == 0xf) {
      if (iVar2 == 0) goto LAB_00071470;
      iVar2 = readToken(this,(Token *)local_a0);
    }
    if (iVar2 == 0) goto LAB_00071470;
    if ((local_a0[0] == 2) && (local_6c == (Value *)0x0)) goto LAB_000713f0;
    local_6c = (Value *)0x0;
    *local_70 = (Value)0x0;
    if (local_a0[0] == 5) {
      iVar3 = decodeString(this,(Token *)local_a0,(string *)&local_70);
      if (iVar3 != 0) goto LAB_0007134c;
LAB_0007143a:
      iVar2 = recoverFromError(this,2);
      goto LAB_000713f0;
    }
    if ((local_a0[0] != 6) || (this[0x9b] == (OurReader)0x0)) goto LAB_00071470;
    Value::Value((Value *)&local_58,0);
    iVar3 = decodeNumber(this,(Token *)local_a0,(Value *)&local_58);
    if (iVar3 == 0) {
      iVar2 = recoverFromError(this,2);
      Value::~Value((Value *)&local_58);
      goto LAB_000713f0;
    }
    Value::asString_abi_cxx11_();
    pVVar6 = local_68[0];
    pVVar1 = local_70;
    if (local_40 == (Value *)local_38) {
      if (local_3c != (Value *)0x0) {
        if (local_3c != (Value *)0x1) {
          memcpy(local_70,(Value *)local_38,(size_t)local_3c);
          local_6c = local_3c;
          local_70[(int)local_3c] = (Value)0x0;
          goto LAB_00071334;
        }
        *local_70 = local_38[0]._0_1_;
      }
      local_70[(int)local_3c] = (Value)0x0;
      local_6c = local_3c;
    }
    else {
      bVar12 = local_70 == (Value *)local_68;
      local_70 = local_40;
      local_6c = local_3c;
      if ((bVar12) || (local_68[0] = local_38[0], pVVar1 == (Value *)0x0)) {
        local_68[0] = local_38[0];
        local_40 = (Value *)local_38;
      }
      else {
        local_40 = pVVar1;
        local_38[0] = pVVar6;
      }
    }
LAB_00071334:
    local_3c = (Value *)0x0;
    *local_40 = (Value)0x0;
    if (local_40 != (Value *)local_38) {
      operator_delete(local_40);
    }
    Value::~Value((Value *)&local_58);
LAB_0007134c:
    if ((Value *)0x3fffffff < local_6c) {
      FUN_0006b18c((string *)&local_40,"keylength >= 2^30");
      throwRuntimeError((string *)&local_40);
      if (local_40 == (Value *)local_38) goto LAB_000716b4;
LAB_000716b0:
      operator_delete(local_40);
LAB_000716b4:
      Value::~Value(aVStack_88);
      if (local_70 != (Value *)local_68) {
        operator_delete(local_70);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    if (this[0x9e] != (OurReader)0x0) {
      pVVar1 = (Value *)currentValue(this);
      iVar3 = Value::isMember(pVVar1,(string *)&local_70);
      if (iVar3 != 0) {
        local_3c = (Value *)0x0;
        local_38[0] = (Value *)((uint)local_38[0] & 0xffffff00);
        local_40 = (Value *)local_38;
        std::__cxx11::string::reserve((uint)&local_40);
        if (0xf < 0x7fffffffU - (int)local_3c) {
          std::__cxx11::string::_M_append((char *)&local_40,0x87a44);
          std::__cxx11::string::_M_append((char *)&local_40,(uint)local_70);
          if (local_3c != (Value *)0x7fffffff) {
            puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x87788);
            pVVar1 = (Value *)(puVar5 + 2);
            local_58 = (Value *)*puVar5;
            if (local_58 == pVVar1) {
              local_50 = *(Value **)pVVar1;
              uStack_48 = puVar5[4];
              uStack_44 = puVar5[5];
              uStack_4c = puVar5[3];
              local_58 = (Value *)&local_50;
            }
            else {
              local_50 = (Value *)puVar5[2];
            }
            local_54 = puVar5[1];
            *(undefined1 *)(puVar5 + 2) = 0;
            *puVar5 = pVVar1;
            puVar5[1] = 0;
            if (local_40 != (Value *)local_38) {
              operator_delete(local_40);
            }
            iVar2 = addErrorAndRecover(this,&local_58,(Token *)local_a0,2);
            pVVar1 = local_58;
            if (local_58 != (Value *)&local_50) goto LAB_000714e6;
            goto LAB_000713f0;
          }
          std::__throw_length_error("basic_string::append");
        }
        std::__throw_length_error("basic_string::append");
        if (local_40 == (Value *)local_38) goto LAB_000716b4;
        goto LAB_000716b0;
      }
    }
    iVar3 = readToken(this,(Token *)local_94);
    if ((iVar3 == 0) || (local_94[0] != 0xe)) {
      local_40 = (Value *)local_38;
      local_a8 = (Value *)0x24;
      local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_a8);
      local_38[0] = local_a8;
      pVVar1 = local_40;
      pcVar11 = "Missing \':\' after object member name";
      do {
        pVVar10 = pVVar1 + 0x10;
        pVVar6 = *(Value **)(pcVar11 + 4);
        pVVar8 = *(Value **)(pcVar11 + 8);
        pVVar9 = *(Value **)(pcVar11 + 0xc);
        bVar12 = pcVar11 != "r object member name";
        *(Value **)pVVar1 = *(Value **)pcVar11;
        *(Value **)(pVVar1 + 4) = pVVar6;
        *(Value **)(pVVar1 + 8) = pVVar8;
        *(Value **)(pVVar1 + 0xc) = pVVar9;
        pVVar1 = pVVar10;
        pcVar11 = pcVar11 + 0x10;
      } while (bVar12);
      *(undefined4 *)pVVar10 = 0x656d616e;
      local_3c = local_a8;
      local_40[(int)local_a8] = (Value)0x0;
      iVar2 = addErrorAndRecover(this,&local_40,(Token *)local_94,2);
      goto LAB_000714de;
    }
    pVVar1 = (Value *)currentValue(this);
    local_40 = (Value *)Value::operator[](pVVar1,(string *)&local_70);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
    iVar3 = readValue(this);
    pvVar4 = *(void **)(this + 0x18);
    if (pvVar4 == *(void **)(this + 0x1c)) {
      operator_delete(pvVar4);
      iVar7 = *(int *)(*(int *)(this + 0x24) + -4);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
      *(int *)(this + 0x1c) = iVar7;
      *(int *)(this + 0x20) = iVar7 + 0x200;
      *(int *)(this + 0x18) = iVar7 + 0x1fc;
    }
    else {
      *(int *)(this + 0x18) = (int)pvVar4 + -4;
    }
    if (iVar3 == 0) goto LAB_0007143a;
    iVar3 = readToken(this,(Token *)&local_58);
    if ((iVar3 == 0) || (((uint)local_58 & 0xfffffffd) != 0xd && local_58 != (Value *)0x2)) {
      local_40 = (Value *)local_38;
      local_a4 = (Value *)0x28;
      local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_a4);
      local_38[0] = local_a4;
      pVVar1 = local_40;
      pcVar11 = "Missing \',\' or \'}\' in object declaration";
      do {
        pVVar9 = pVVar1;
        pVVar1 = *(Value **)(pcVar11 + 4);
        pVVar6 = *(Value **)(pcVar11 + 8);
        pVVar8 = *(Value **)(pcVar11 + 0xc);
        bVar12 = pcVar11 != "}\' in object declaration";
        *(Value **)pVVar9 = *(Value **)pcVar11;
        *(Value **)(pVVar9 + 4) = pVVar1;
        *(Value **)(pVVar9 + 8) = pVVar6;
        *(Value **)(pVVar9 + 0xc) = pVVar8;
        pVVar1 = pVVar9 + 0x10;
        pcVar11 = pcVar11 + 0x10;
      } while (bVar12);
      *(undefined4 *)(pVVar9 + 0x10) = 0x6172616c;
      *(undefined4 *)(pVVar9 + 0x14) = 0x6e6f6974;
      local_3c = local_a4;
      local_40[(int)local_a4] = (Value)0x0;
      iVar2 = addErrorAndRecover(this,&local_40,(Value *)&local_58,2);
      goto LAB_000714de;
    }
    while (local_58 == (Value *)0xf) {
      if (iVar3 == 0) goto LAB_00071296;
      iVar3 = readToken(this,(Token *)&local_58);
    }
    if (local_58 != (Value *)0x2) goto LAB_00071296;
  }
LAB_000713f0:
  Value::~Value(aVStack_88);
  if (local_70 != (Value *)local_68) {
    operator_delete(local_70);
  }
  return iVar2;
}
