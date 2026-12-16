// 功能：OurReader：读取 Object。
// 名称：readObject
// 地址：0x177318
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readObject(Json::OurReader::Token&) */

int __thiscall Json::OurReader::readObject(OurReader *this,Token *param_1)

{
  uint uVar1;
  Value *pVVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_a0 [3];
  int local_94 [3];
  Value aVStack_88 [24];
  Value *local_70;
  uint local_6c;
  uint local_68 [4];
  Value *local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  Value *local_40;
  size_t local_3c;
  uint local_38 [5];

  local_6c = 0;
  local_68[0] = local_68[0] & 0xffffff00;
  local_70 = (Value *)local_68;
  Value::Value(aVStack_88,7);
  pVVar2 = (Value *)currentValue(this);
  Value::swapPayload(pVVar2,aVStack_88);
  pVVar2 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar2,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
LAB_00177366:
  do {
    iVar3 = readToken(this,(Token *)local_a0);
    if (iVar3 == 0) {
LAB_00177550:
      local_40 = (Value *)local_38;
      FUN_001722a0(&local_40,"Missing \'}\' or object member name","");
      iVar3 = addErrorAndRecover(this,&local_40,(Token *)local_a0,2);
LAB_00177574:
      pVVar2 = local_40;
      if (local_40 != (Value *)local_38) {
LAB_0017757c:
        operator_delete(pVVar2);
      }
      goto LAB_001774ce;
    }
    while (local_a0[0] == 0xf) {
      if (iVar3 == 0) goto LAB_00177550;
      iVar3 = readToken(this,(Token *)local_a0);
    }
    if (iVar3 == 0) goto LAB_00177550;
    if ((local_a0[0] == 2) && (local_6c == 0)) goto LAB_001774ce;
    local_6c = 0;
    *local_70 = (Value)0x0;
    if (local_a0[0] == 5) {
      iVar4 = decodeString(this,(Token *)local_a0,(string *)&local_70);
      if (iVar4 != 0) goto LAB_00177426;
LAB_0017751a:
      iVar3 = recoverFromError(this,2);
      goto LAB_001774ce;
    }
    if ((local_a0[0] != 6) || (this[0x97] == (OurReader)0x0)) goto LAB_00177550;
    Value::Value((Value *)&local_58,0);
    iVar4 = decodeNumber(this,(Token *)local_a0,(Value *)&local_58);
    if (iVar4 == 0) {
      iVar3 = recoverFromError(this,2);
      Value::~Value((Value *)&local_58);
      goto LAB_001774ce;
    }
    Value::asString_abi_cxx11_();
    uVar1 = local_68[0];
    pVVar2 = local_70;
    if (local_40 == (Value *)local_38) {
      if (local_3c != 0) {
        if (local_3c != 1) {
          memcpy(local_70,(Value *)local_38,local_3c);
          local_6c = local_3c;
          local_70[local_3c] = (Value)0x0;
          goto LAB_0017740e;
        }
        *local_70 = local_38[0]._0_1_;
      }
      local_70[local_3c] = (Value)0x0;
      local_6c = local_3c;
    }
    else {
      local_70 = local_40;
      local_6c = local_3c;
      if ((pVVar2 == (Value *)local_68) || (local_68[0] = local_38[0], pVVar2 == (Value *)0x0)) {
        local_68[0] = local_38[0];
        local_40 = (Value *)local_38;
      }
      else {
        local_40 = pVVar2;
        local_38[0] = uVar1;
      }
    }
LAB_0017740e:
    local_3c = 0;
    *local_40 = (Value)0x0;
    if (local_40 != (Value *)local_38) {
      operator_delete(local_40);
    }
    Value::~Value((Value *)&local_58);
LAB_00177426:
    iVar4 = readToken(this,(Token *)local_94);
    if ((iVar4 == 0) || (local_94[0] != 0xe)) {
      local_40 = (Value *)local_38;
      FUN_001722a0(&local_40,"Missing \':\' after object member name","");
      iVar3 = addErrorAndRecover(this,&local_40,(Token *)local_94,2);
      goto LAB_00177574;
    }
    if (0x3fffffff < local_6c) {
      local_40 = (Value *)local_38;
      FUN_001722a0((string *)&local_40,"keylength >= 2^30","");
      throwRuntimeError((string *)&local_40);
      if (local_40 != (Value *)local_38) {
        operator_delete(local_40);
      }
      Value::~Value(aVStack_88);
      if (local_70 != (Value *)local_68) {
        operator_delete(local_70);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    if (this[0x9a] != (OurReader)0x0) {
      pVVar2 = (Value *)currentValue(this);
      iVar4 = Value::isMember(pVVar2,(string *)&local_70);
      if (iVar4 == 0) goto LAB_00177466;
      std::operator+((char *)&local_40,(string *)"Duplicate key: \'");
      if (local_3c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar6 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_40,"\'",1);
      pVVar2 = (Value *)(puVar6 + 2);
      local_58 = (Value *)*puVar6;
      if (local_58 == pVVar2) {
        local_50 = *(uint *)pVVar2;
        uStack_48 = puVar6[4];
        uStack_44 = puVar6[5];
        uStack_4c = puVar6[3];
        local_58 = (Value *)&local_50;
      }
      else {
        local_50 = puVar6[2];
      }
      local_54 = puVar6[1];
      *(undefined1 *)(puVar6 + 2) = 0;
      *puVar6 = pVVar2;
      puVar6[1] = 0;
      if (local_40 != (Value *)local_38) {
        operator_delete(local_40);
      }
      iVar3 = addErrorAndRecover(this,&local_58,(Token *)local_a0,2);
      pVVar2 = local_58;
      if (local_58 != (Value *)&local_50) goto LAB_0017757c;
      goto LAB_001774ce;
    }
LAB_00177466:
    pVVar2 = (Value *)currentValue(this);
    local_40 = (Value *)Value::operator[](pVVar2,(string *)&local_70);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
    iVar4 = readValue(this);
    pvVar5 = *(void **)(this + 0x18);
    if (pvVar5 == *(void **)(this + 0x1c)) {
      operator_delete(pvVar5);
      iVar7 = *(int *)(*(int *)(this + 0x24) + -4);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
      *(int *)(this + 0x1c) = iVar7;
      *(int *)(this + 0x20) = iVar7 + 0x200;
      *(int *)(this + 0x18) = iVar7 + 0x1fc;
    }
    else {
      *(int *)(this + 0x18) = (int)pvVar5 + -4;
    }
    if (iVar4 == 0) goto LAB_0017751a;
    iVar4 = readToken(this,(Token *)&local_58);
    if ((iVar4 == 0) || (((uint)local_58 & 0xfffffffd) != 0xd && local_58 != (Value *)0x2)) {
      local_40 = (Value *)local_38;
      FUN_001722a0(&local_40,"Missing \',\' or \'}\' in object declaration","");
      iVar3 = addErrorAndRecover(this,&local_40,(Value *)&local_58,2);
      goto LAB_00177574;
    }
    while (local_58 == (Value *)&DAT_0000000f) {
      if (iVar4 == 0) goto LAB_00177366;
      iVar4 = readToken(this,(Token *)&local_58);
    }
    if (local_58 == (Value *)0x2) {
LAB_001774ce:
      Value::~Value(aVStack_88);
      if (local_70 != (Value *)local_68) {
        operator_delete(local_70);
      }
      return iVar3;
    }
  } while( true );
}
