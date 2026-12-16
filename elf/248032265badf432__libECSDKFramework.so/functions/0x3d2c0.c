// 功能：通过过程链接表转发对 Json::Value::getString 的调用。
// 名称：getString
// 地址：0x3d2c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::getString(Value *this,char **param_1,char **param_2)

{
  getString(this,param_1,param_2);
  return;
}
