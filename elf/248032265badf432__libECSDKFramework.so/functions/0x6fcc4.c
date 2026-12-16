// 功能：Reader：添加 ErrorAndRecover。
// 名称：addErrorAndRecover
// 地址：0x6fcc4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::addErrorAndRecover(std::__cxx11::string const&, Json::Reader::Token&,
   Json::Reader::TokenType) */

void __thiscall
Json::Reader::addErrorAndRecover(Reader *this,string *param_1,Token *param_2,undefined4 param_4)

{
  addError(this,param_1,param_2,(char *)0x0);
  recoverFromError(this,param_4);
  return;
}
