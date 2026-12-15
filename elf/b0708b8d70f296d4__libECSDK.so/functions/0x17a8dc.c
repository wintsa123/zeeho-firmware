// 功能：Value：判断是否为 Array。
// 名称：isArray
// 地址：0x17a8dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isArray() const */

bool __thiscall Json::Value::isArray(Value *this)

{
  return this[8] == (Value)0x6;
}
