// 功能：通过过程链接表转发对 Json::OurReader::parse 的调用。
// 名称：parse
// 地址：0x3cac4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
Json::OurReader::parse(OurReader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  parse(this,param_1,param_2,param_3,param_4);
  return;
}
