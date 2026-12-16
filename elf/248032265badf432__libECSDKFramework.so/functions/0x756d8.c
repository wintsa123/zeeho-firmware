// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x756d8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(bool) */

Value * __thiscall Json::Value::Value(Value *this,bool param_1)

{
  *(undefined4 *)(this + 0xc) = 0;
  initBasic(this,5);
  *this = (Value)param_1;
  return this;
}
