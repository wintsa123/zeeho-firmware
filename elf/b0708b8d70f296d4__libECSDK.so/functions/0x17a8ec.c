// 功能：Value：判断是否为 Object。
// 名称：isObject
// 地址：0x17a8ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isObject() const */

bool __thiscall Json::Value::isObject(Value *this)

{
  return this[8] == (Value)0x7;
}
