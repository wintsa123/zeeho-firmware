// 功能：Value：初始化 Basic。
// 名称：initBasic
// 地址：0x179b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,Value param_2,byte param_3)

{
  this[8] = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  this[9] = (Value)((byte)this[9] & 0xfe | param_3 & 1);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
