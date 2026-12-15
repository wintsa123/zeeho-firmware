// 功能：将调用转交给 x_StrInsertReplace。
// 名称：x_DocChange
// 地址：0x18c178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_DocChange(int, int, std::__cxx11::string const&) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_DocChange(CMarkup *this,int param_1,int param_2,string *param_3)

{
  x_StrInsertReplace((string *)this,param_1,param_2,param_3);
  return;
}
