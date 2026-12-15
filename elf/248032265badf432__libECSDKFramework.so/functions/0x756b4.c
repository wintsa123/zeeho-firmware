// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x756b4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(Json::StaticString const&) */

Value * __thiscall Json::Value::Value(Value *this,StaticString *param_1)

{
  *(undefined4 *)(this + 0xc) = 0;
  initBasic(this,4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
