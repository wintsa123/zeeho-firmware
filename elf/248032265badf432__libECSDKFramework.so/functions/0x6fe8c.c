// 功能：Reader：读取 值。
// 名称：readValue
// 地址：0x6fe8c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::readValue() */

uint __thiscall Json::Reader::readValue(Reader *this)

{
  undefined4 uVar1;
  Value *pVVar2;
  uint uVar3;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  if (1000 < (uint)((*(int *)(this + 0x18) - *(int *)(this + 0x1c) >> 2) +
                    ((*(int *)(this + 0x24) - *(int *)(this + 0x14) >> 2) + -1) * 0x80 +
                   (*(int *)(this + 0x10) - *(int *)(this + 8) >> 2))) {
    FUN_0006b18c((string *)local_30,"Exceeded stackLimit in readValue().");
    throwRuntimeError((string *)local_30);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  skipCommentTokens(this,(Token *)&local_3c);
  if ((this[0x98] != (Reader)0x0) && (*(int *)(this + 0x80) != 0)) {
    pVVar2 = (Value *)currentValue(this);
    local_30[0] = auStack_28;
    FUN_0006b118(local_30,*(int *)(this + 0x7c),*(int *)(this + 0x80) + *(int *)(this + 0x7c));
    Value::setComment(pVVar2,local_30,0);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    *(undefined4 *)(this + 0x80) = 0;
    **(undefined1 **)(this + 0x7c) = 0;
  }
  switch(local_3c) {
  case 1:
    uVar3 = readObject(this,(Token *)&local_3c);
    goto LAB_0006ff2c;
  case 2:
  case 4:
  case 10:
    uVar3 = (uint)(byte)this[0x96];
    if (uVar3 == 0) goto switchD_0006fed8_default;
    *(int *)(this + 0x70) = *(int *)(this + 0x70) + -1;
    Value::Value((Value *)local_30,0);
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)local_30);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,(*(int *)(this + 0x70) - *(int *)(this + 0x68)) + -1);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(int *)(this + 0x70) - *(int *)(this + 0x68));
    Value::~Value((Value *)local_30);
    break;
  case 3:
    uVar3 = readArray(this,(Token *)&local_3c);
LAB_0006ff2c:
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(int *)(this + 0x70) - *(int *)(this + 0x68));
    break;
  case 5:
    uVar3 = decodeString(this,(Token *)&local_3c);
    break;
  case 6:
    uVar3 = decodeNumber(this,(Token *)&local_3c);
    break;
  case 7:
    Value::Value((Value *)local_30,true);
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)local_30);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,local_38 - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,local_34 - *(int *)(this + 0x68));
    goto LAB_0007000e;
  case 8:
    Value::Value((Value *)local_30,false);
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)local_30);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,local_38 - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,local_34 - *(int *)(this + 0x68));
    goto LAB_0007000e;
  case 9:
    Value::Value((Value *)local_30,0);
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,(Value *)local_30);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,local_38 - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,local_34 - *(int *)(this + 0x68));
LAB_0007000e:
    uVar3 = 1;
    Value::~Value((Value *)local_30);
    break;
  default:
switchD_0006fed8_default:
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,local_38 - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,local_34 - *(int *)(this + 0x68));
    local_30[0] = auStack_28;
    FUN_0006b118((string *)local_30,"Syntax error: value, object or array expected.","");
    uVar3 = addError(this,(string *)local_30,(Token *)&local_3c,(char *)0x0);
    if (local_30[0] == auStack_28) {
      return uVar3;
    }
    operator_delete(local_30[0]);
    return uVar3;
  }
  if (this[0x98] != (Reader)0x0) {
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x70);
    uVar1 = currentValue(this);
    *(undefined4 *)(this + 0x78) = uVar1;
  }
  return uVar3;
}
