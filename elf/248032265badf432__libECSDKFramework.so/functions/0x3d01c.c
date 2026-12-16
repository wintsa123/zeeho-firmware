// 功能：通过过程链接表转发对 Json::OurReader::addError 的调用。
// 名称：addError
// 地址：0x3d01c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
Json::OurReader::addError(OurReader *this,string *param_1,Token *param_2,char *param_3)

{
  addError(this,param_1,param_2,param_3);
  return;
}
