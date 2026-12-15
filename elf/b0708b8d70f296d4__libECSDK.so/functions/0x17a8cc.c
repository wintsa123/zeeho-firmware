// 功能：Value：判断是否为 String。
// 名称：isString
// 地址：0x17a8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isString() const */

bool __thiscall Json::Value::isString(Value *this)

{
  return this[8] == (Value)0x4;
}
