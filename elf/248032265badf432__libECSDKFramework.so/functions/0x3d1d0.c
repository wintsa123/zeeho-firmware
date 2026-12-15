// 功能：通过过程链接表转发对 Json::Value::isMember 的调用。
// 名称：isMember
// 地址：0x3d1d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::isMember(Value *this,string *param_1)

{
  isMember(this,param_1);
  return;
}
