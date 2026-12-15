// 功能：Reader：读取 Object。
// 名称：readObject
// 地址：0x70110
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readObject(Json::Reader::Token&) */

int __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  Value *pVVar1;
  int iVar2;
  int iVar3;
  char *__s;
  size_t __n;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  Value *pVVar9;
  uint *puVar10;
  bool bVar11;
  size_t local_a8;
  size_t local_a4;
  int local_a0 [3];
  size_t local_94 [3];
  Value aVStack_88 [24];
  uint local_70 [6];
  Value *local_58;
  size_t local_54;
  uint local_50 [4];
  Value *local_40;
  size_t local_3c;
  size_t local_38 [5];

  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_58 = (Value *)local_50;
  Value::Value(aVStack_88,7);
  pVVar1 = (Value *)currentValue(this);
  Value::swapPayload(pVVar1,aVStack_88);
  pVVar1 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar1,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
LAB_0007015e:
  iVar2 = readToken(this,(Token *)local_a0);
  if (iVar2 == 0) {
LAB_00070388:
    local_40 = (Value *)local_38;
    local_70[0] = 0x21;
    local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_70);
    local_38[0] = local_70[0];
    pVVar1 = local_40;
    puVar10 = (uint *)"Missing \'}\' or object member name";
    do {
      pVVar9 = pVVar1 + 0x10;
      uVar5 = puVar10[1];
      uVar7 = puVar10[2];
      uVar8 = puVar10[3];
      bVar11 = puVar10 != (uint *)0x879d8;
      *(uint *)pVVar1 = *puVar10;
      *(uint *)(pVVar1 + 4) = uVar5;
      *(uint *)(pVVar1 + 8) = uVar7;
      *(uint *)(pVVar1 + 0xc) = uVar8;
      pVVar1 = pVVar9;
      puVar10 = puVar10 + 4;
    } while (bVar11);
    *pVVar9 = (Value)'e';
    local_3c = local_70[0];
    local_40[local_70[0]] = (Value)0x0;
    iVar2 = addErrorAndRecover(this,&local_40,(Token *)local_a0,2);
LAB_000703f6:
    if (local_40 != (Value *)local_38) {
      operator_delete(local_40);
    }
  }
  else {
    while (local_a0[0] == 0xc) {
      if (iVar2 == 0) goto LAB_00070388;
      iVar2 = readToken(this,(Token *)local_a0);
    }
    if (iVar2 == 0) goto LAB_00070388;
    if ((local_a0[0] == 2) && (local_54 == 0)) goto LAB_000702d0;
    local_54 = 0;
    *local_58 = (Value)0x0;
    if (local_a0[0] == 5) {
      iVar3 = decodeString(this,(Token *)local_a0,(string *)&local_58);
      if (iVar3 != 0) goto LAB_00070250;
LAB_000704ee:
      iVar2 = recoverFromError(this,2);
      goto LAB_000702d0;
    }
    if ((local_a0[0] != 6) || (this[0x97] == (Reader)0x0)) goto LAB_00070388;
    Value::Value((Value *)local_70,0);
    iVar3 = decodeNumber(this,(Token *)local_a0,(Value *)local_70);
    if (iVar3 == 0) {
      iVar2 = recoverFromError(this,2);
      Value::~Value((Value *)local_70);
      goto LAB_000702d0;
    }
    __s = (char *)Value::asCString((Value *)local_70);
    local_40 = (Value *)local_38;
    if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    __n = strlen(__s);
    local_94[0] = __n;
    if (__n < 0x10) {
      pVVar1 = (Value *)local_38;
      if (__n == 1) {
        local_38[0] = CONCAT31(local_38[0]._1_3_,*__s);
      }
      else if (__n != 0) {
        goto LAB_00070308;
      }
    }
    else {
      pVVar1 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_94);
      local_38[0] = local_94[0];
      local_40 = pVVar1;
LAB_00070308:
      memcpy(pVVar1,__s,__n);
      pVVar1 = local_40;
    }
    uVar5 = local_50[0];
    pVVar9 = local_58;
    pVVar1[local_94[0]] = (Value)0x0;
    if (local_40 == (Value *)local_38) {
      local_3c = local_94[0];
      if (local_94[0] != 0) {
        if (local_94[0] != 1) {
          memcpy(local_58,(Value *)local_38,local_94[0]);
          local_54 = local_3c;
          local_58[local_3c] = (Value)0x0;
          goto LAB_00070238;
        }
        *local_58 = local_38[0]._0_1_;
      }
      local_58[local_3c] = (Value)0x0;
      local_54 = local_3c;
    }
    else {
      bVar11 = local_58 == (Value *)local_50;
      local_58 = local_40;
      if ((bVar11) || (local_50[0] = local_38[0], pVVar9 == (Value *)0x0)) {
        local_50[0] = local_38[0];
        local_54 = local_94[0];
        local_40 = (Value *)local_38;
      }
      else {
        local_40 = pVVar9;
        local_38[0] = uVar5;
        local_54 = local_94[0];
      }
    }
LAB_00070238:
    local_3c = 0;
    *local_40 = (Value)0x0;
    if (local_40 != (Value *)local_38) {
      operator_delete(local_40);
    }
    Value::~Value((Value *)local_70);
LAB_00070250:
    iVar3 = readToken(this,(Token *)local_94);
    if ((iVar3 == 0) || (local_94[0] != 0xb)) {
      local_40 = (Value *)local_38;
      local_a8 = 0x24;
      local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_a8);
      local_38[0] = local_a8;
      pVVar1 = local_40;
      puVar10 = (uint *)"Missing \':\' after object member name";
      do {
        pVVar9 = pVVar1 + 0x10;
        uVar5 = puVar10[1];
        uVar7 = puVar10[2];
        uVar8 = puVar10[3];
        bVar11 = puVar10 != (uint *)0x87984;
        *(uint *)pVVar1 = *puVar10;
        *(uint *)(pVVar1 + 4) = uVar5;
        *(uint *)(pVVar1 + 8) = uVar7;
        *(uint *)(pVVar1 + 0xc) = uVar8;
        pVVar1 = pVVar9;
        puVar10 = puVar10 + 4;
      } while (bVar11);
      *(undefined4 *)pVVar9 = 0x656d616e;
      local_3c = local_a8;
      local_40[local_a8] = (Value)0x0;
      iVar2 = addErrorAndRecover(this,&local_40,(Token *)local_94,2);
      goto LAB_000703f6;
    }
    pVVar1 = (Value *)currentValue(this);
    local_40 = (Value *)Value::operator[](pVVar1,(string *)&local_58);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
    iVar3 = readValue(this);
    pvVar4 = *(void **)(this + 0x18);
    if (pvVar4 == *(void **)(this + 0x1c)) {
      operator_delete(pvVar4);
      iVar6 = *(int *)(*(int *)(this + 0x24) + -4);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
      *(int *)(this + 0x1c) = iVar6;
      *(int *)(this + 0x20) = iVar6 + 0x200;
      *(int *)(this + 0x18) = iVar6 + 0x1fc;
    }
    else {
      *(int *)(this + 0x18) = (int)pvVar4 + -4;
    }
    if (iVar3 == 0) goto LAB_000704ee;
    iVar3 = readToken(this,(Token *)local_70);
    if ((iVar3 == 0) || ((local_70[0] & 0xfffffff7) != 2 && local_70[0] != 0xc)) {
      local_40 = (Value *)local_38;
      local_a4 = 0x28;
      local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_a4);
      local_38[0] = local_a4;
      pVVar1 = local_40;
      puVar10 = (uint *)"Missing \',\' or \'}\' in object declaration";
      do {
        pVVar9 = pVVar1;
        uVar5 = puVar10[1];
        uVar7 = puVar10[2];
        uVar8 = puVar10[3];
        bVar11 = puVar10 != (uint *)0x879ac;
        *(uint *)pVVar9 = *puVar10;
        *(uint *)(pVVar9 + 4) = uVar5;
        *(uint *)(pVVar9 + 8) = uVar7;
        *(uint *)(pVVar9 + 0xc) = uVar8;
        pVVar1 = pVVar9 + 0x10;
        puVar10 = puVar10 + 4;
      } while (bVar11);
      *(undefined4 *)(pVVar9 + 0x10) = 0x6172616c;
      *(undefined4 *)(pVVar9 + 0x14) = 0x6e6f6974;
      local_3c = local_a4;
      local_40[local_a4] = (Value)0x0;
      iVar2 = addErrorAndRecover(this,&local_40,(Value *)local_70,2);
      goto LAB_000703f6;
    }
    while (local_70[0] == 0xc) {
      if (iVar3 == 0) goto LAB_0007015e;
      iVar3 = readToken(this,(Token *)local_70);
    }
    if (local_70[0] != 2) goto LAB_0007015e;
  }
LAB_000702d0:
  Value::~Value(aVStack_88);
  if (local_58 != (Value *)local_50) {
    operator_delete(local_58);
  }
  return iVar2;
}
