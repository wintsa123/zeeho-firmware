// 功能：通过过程链接表转发对 Json::Reader::decodeNumber 的调用。
// 名称：decodeNumber
// 地址：0xe440c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  decodeNumber(this,param_1,param_2);
  return;
}
