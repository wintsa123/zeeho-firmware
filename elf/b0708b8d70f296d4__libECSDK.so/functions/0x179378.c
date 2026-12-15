// 功能：实现 swapPayload：复制、移动或整理数据；调用 Json::Value::swapPayload，读写参数对象字段，返回处理结果。
// 名称：swapPayload
// 地址：0x179378
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::swapPayload(Json::Value&) */

void __thiscall Json::Value::swapPayload(Value *this,Value *param_1)

{
  Value VVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  VVar1 = this[8];
  this[8] = param_1[8];
  param_1[8] = VVar1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)this;
  uVar4 = *(undefined4 *)(this + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)param_1 = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar4;
  VVar1 = this[9];
  this[9] = (Value)((byte)VVar1 & 0xfe | (byte)param_1[9] & 1);
  param_1[9] = (Value)((byte)param_1[9] & 0xfe | (byte)VVar1 & 1);
  return;
}
