// 功能：通过过程链接表转发对 Json::Value::append 的调用。
// 名称：append
// 地址：0x3de18
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::append(Value *this,Value *param_1)

{
  append(this,param_1);
  return;
}
