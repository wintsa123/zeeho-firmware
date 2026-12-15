// 功能：解码当前字符串 token 为 std::string 并构造临时 Value，成功后 swapPayload 到 currentValue，同时用 token 起止偏移设置该值的 offsetStart/offsetLimit。
// 名称：decodeString
// 地址：0x6f098
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeString(Json::OurReader::Token&) */

int __thiscall Json::OurReader::decodeString(OurReader *this,Token *param_1)

{
  int iVar1;
  Value *pVVar2;
  Value aVStack_50 [24];
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 local_30 [20];

  local_34 = 0;
  local_30[0] = 0;
  local_38 = local_30;
  iVar1 = decodeString(this,param_1,(string *)&local_38);
  if (iVar1 != 0) {
    Value::Value(aVStack_50,(string *)&local_38);
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,aVStack_50);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(int *)(param_1 + 8) - *(int *)(this + 0x68));
    Value::~Value(aVStack_50);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return iVar1;
}
