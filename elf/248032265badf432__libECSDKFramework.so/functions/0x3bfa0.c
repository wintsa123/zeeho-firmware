// 功能：通过过程链接表转发对 Json::Reader::decodeString 的调用。
// 名称：decodeString
// 地址：0x3bfa0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Reader::decodeString(Reader *this,Token *param_1,string *param_2)

{
  decodeString(this,param_1,param_2);
  return;
}
