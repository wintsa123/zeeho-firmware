// 功能：Value：读取 OffsetStart。
// 名称：getOffsetStart
// 地址：0x75cb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::getOffsetStart() const */

undefined4 __thiscall Json::Value::getOffsetStart(Value *this)

{
  return *(undefined4 *)(this + 0x10);
}
