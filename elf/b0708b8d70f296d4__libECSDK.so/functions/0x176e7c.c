// 功能：OurReader：读取 Array。
// 名称：readArray
// 地址：0x176e7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readArray(Json::OurReader::Token&) */

int __thiscall Json::OurReader::readArray(OurReader *this,Token *param_1)

{
  Value *pVVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_5c [3];
  Value aVStack_50 [24];
  Value *local_38 [2];
  Value aVStack_30 [20];

  Value::Value(aVStack_50,6);
  pVVar1 = (Value *)currentValue(this);
  Value::swapPayload(pVVar1,aVStack_50);
  pVVar1 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar1,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
  skipSpaces(this);
  if ((*(char **)(this + 0x70) != *(char **)(this + 0x6c)) && (**(char **)(this + 0x70) == ']')) {
    readToken(this,(Token *)local_38);
    Value::~Value(aVStack_50);
    return 1;
  }
  iVar5 = 0;
  while( true ) {
    pVVar1 = (Value *)currentValue(this);
    local_38[0] = (Value *)Value::operator[](pVVar1,iVar5);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,local_38);
    iVar2 = readValue(this);
    pvVar3 = *(void **)(this + 0x18);
    if (pvVar3 == *(void **)(this + 0x1c)) {
      operator_delete(pvVar3);
      iVar6 = *(int *)(*(int *)(this + 0x24) + -4);
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
      *(int *)(this + 0x1c) = iVar6;
      *(int *)(this + 0x20) = iVar6 + 0x200;
      *(int *)(this + 0x18) = iVar6 + 0x1fc;
    }
    else {
      *(int *)(this + 0x18) = (int)pvVar3 + -4;
    }
    if (iVar2 == 0) {
      iVar5 = recoverFromError(this,4);
      Value::~Value(aVStack_50);
      return iVar5;
    }
    while (uVar4 = readToken(this,(Token *)local_5c), local_5c[0] == 0xf) {
      if (uVar4 == 0) goto LAB_00176f6e;
    }
    if (((uVar4 ^ 1) & 0xff) != 0 || local_5c[0] != 0xd && local_5c[0] != 4) break;
    iVar5 = iVar5 + 1;
    if (local_5c[0] == 4) {
LAB_00176f28:
      Value::~Value(aVStack_50);
      return iVar2;
    }
  }
LAB_00176f6e:
  local_38[0] = aVStack_30;
  FUN_001722a0(local_38,"Missing \',\' or \']\' in array declaration","");
  iVar2 = addErrorAndRecover(this,local_38,(Token *)local_5c,4);
  if (local_38[0] != aVStack_30) {
    operator_delete(local_38[0]);
    Value::~Value(aVStack_50);
    return iVar2;
  }
  goto LAB_00176f28;
}
