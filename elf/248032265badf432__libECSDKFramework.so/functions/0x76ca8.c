// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x76ca8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(Json::Value const&) */

Value * __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  *(undefined4 *)(this + 0xc) = 0;
  dupPayload(this,param_1);
  dupMeta(this,param_1);
  return this;
}
