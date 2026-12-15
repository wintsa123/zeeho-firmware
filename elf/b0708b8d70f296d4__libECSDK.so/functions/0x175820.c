// 功能：Reader：读取 Object。
// 名称：readObject
// 地址：0x175820
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readObject(Json::Reader::Token&) */

int __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  uint uVar1;
  Value *pVVar2;
  int iVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  void *pvVar6;
  char *pcVar7;
  int iVar8;
  int local_a0 [3];
  int local_94 [3];
  Value aVStack_88 [24];
  uint local_70 [6];
  Value *local_58;
  size_t local_54;
  uint local_50 [4];
  Value *local_40;
  size_t local_3c;
  uint local_38 [5];

  local_54 = 0;
  local_50[0] = local_50[0] & 0xffffff00;
  local_58 = (Value *)local_50;
  Value::Value(aVStack_88,7);
  pVVar2 = (Value *)currentValue(this);
  Value::swapPayload(pVVar2,aVStack_88);
  pVVar2 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar2,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
LAB_0017586e:
  do {
    iVar3 = readToken(this,(Token *)local_a0);
    if (iVar3 == 0) {
LAB_00175a48:
      local_40 = (Value *)local_38;
      FUN_001722a0(&local_40,"Missing \'}\' or object member name","");
      iVar3 = addErrorAndRecover(this,&local_40,(Token *)local_a0,2);
LAB_00175a6e:
      if (local_40 != (Value *)local_38) {
        operator_delete(local_40);
      }
      break;
    }
    while (local_a0[0] == 0xc) {
      if (iVar3 == 0) goto LAB_00175a48;
      iVar3 = readToken(this,(Token *)local_a0);
    }
    if (iVar3 == 0) goto LAB_00175a48;
    if ((local_a0[0] == 2) && (local_54 == 0)) break;
    local_54 = 0;
    *local_58 = (Value)0x0;
    if (local_a0[0] == 5) {
      iVar4 = decodeString(this,(Token *)local_a0,(string *)&local_58);
      if (iVar4 != 0) goto LAB_00175942;
LAB_00175a16:
      iVar3 = recoverFromError(this,2);
      break;
    }
    if ((local_a0[0] != 6) || (this[0x97] == (Reader)0x0)) goto LAB_00175a48;
    Value::Value((Value *)local_70,0);
    iVar4 = decodeNumber(this,(Token *)local_a0,(Value *)local_70);
    if (iVar4 == 0) {
      iVar3 = recoverFromError(this,2);
      Value::~Value((Value *)local_70);
      break;
    }
    __s = (char *)Value::asCString((Value *)local_70);
    pcVar7 = (char *)0xffffffff;
    local_40 = (Value *)local_38;
    if (__s != (char *)0x0) {
      sVar5 = strlen(__s);
      pcVar7 = __s + sVar5;
    }
    FUN_001722a0(&local_40,__s,pcVar7);
    uVar1 = local_50[0];
    pVVar2 = local_58;
    if (local_40 == (Value *)local_38) {
      if (local_3c != 0) {
        if (local_3c != 1) {
          memcpy(local_58,(Value *)local_38,local_3c);
          local_54 = local_3c;
          local_58[local_3c] = (Value)0x0;
          goto LAB_0017592a;
        }
        *local_58 = local_38[0]._0_1_;
      }
      local_58[local_3c] = (Value)0x0;
      local_54 = local_3c;
    }
    else {
      local_58 = local_40;
      local_54 = local_3c;
      if ((pVVar2 == (Value *)local_50) || (local_50[0] = local_38[0], pVVar2 == (Value *)0x0)) {
        local_50[0] = local_38[0];
        local_40 = (Value *)local_38;
      }
      else {
        local_40 = pVVar2;
        local_38[0] = uVar1;
      }
    }
LAB_0017592a:
    local_3c = 0;
    *local_40 = (Value)0x0;
    if (local_40 != (Value *)local_38) {
      operator_delete(local_40);
    }
    Value::~Value((Value *)local_70);
LAB_00175942:
    iVar4 = readToken(this,(Token *)local_94);
    if ((iVar4 == 0) || (local_94[0] != 0xb)) {
      local_40 = (Value *)local_38;
      FUN_001722a0(&local_40,"Missing \':\' after object member name","");
      iVar3 = addErrorAndRecover(this,&local_40,(Token *)local_94,2);
      goto LAB_00175a6e;
    }
    pVVar2 = (Value *)currentValue(this);
    local_40 = (Value *)Value::operator[](pVVar2,(string *)&local_58);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
    iVar4 = readValue(this);
    pvVar6 = *(void **)(this + 0x18);
    if (pvVar6 == *(void **)(this + 0x1c)) {
      operator_delete(pvVar6);
      iVar8 = *(int *)(*(int *)(this + 0x24) + -4);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
      *(int *)(this + 0x1c) = iVar8;
      *(int *)(this + 0x20) = iVar8 + 0x200;
      *(int *)(this + 0x18) = iVar8 + 0x1fc;
    }
    else {
      *(int *)(this + 0x18) = (int)pvVar6 + -4;
    }
    if (iVar4 == 0) goto LAB_00175a16;
    iVar4 = readToken(this,(Token *)local_70);
    if ((iVar4 == 0) || ((local_70[0] & 0xfffffff7) != 2 && local_70[0] != 0xc)) {
      local_40 = (Value *)local_38;
      FUN_001722a0(&local_40,"Missing \',\' or \'}\' in object declaration","");
      iVar3 = addErrorAndRecover(this,&local_40,(Value *)local_70,2);
      goto LAB_00175a6e;
    }
    while (local_70[0] == 0xc) {
      if (iVar4 == 0) goto LAB_0017586e;
      iVar4 = readToken(this,(Token *)local_70);
    }
  } while (local_70[0] != 2);
  Value::~Value(aVStack_88);
  if (local_58 != (Value *)local_50) {
    operator_delete(local_58);
  }
  return iVar3;
}
