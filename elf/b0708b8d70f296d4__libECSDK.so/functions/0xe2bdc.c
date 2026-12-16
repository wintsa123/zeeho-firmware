// 功能：通过过程链接表转发对 Json::Reader::parse 的调用。
// 名称：parse
// 地址：0xe2bdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  parse(this,param_1,param_2,param_3,param_4);
  return;
}
