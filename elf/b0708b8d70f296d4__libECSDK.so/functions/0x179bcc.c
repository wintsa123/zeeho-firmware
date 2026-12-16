// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179bcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(long long) */

Value * __thiscall Json::Value::Value(Value *this,longlong param_1)

{
  initBasic(this,1,0);
  *(longlong *)this = param_1;
  return this;
}
