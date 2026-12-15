// 功能：Value：判断是否为 Double。
// 名称：isDouble
// 地址：0x17a718
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isDouble() const */

bool __thiscall Json::Value::isDouble(Value *this)

{
  return (byte)this[8] - 1 < 3;
}
