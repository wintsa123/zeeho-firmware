// 功能：Document::WithObject(const string&, Document const&)：键转 c_str 后委托 char* 键版本。
// 名称：WithObject
// 地址：0x346b2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithObject(std::__cxx11::string const&, Aws::Utils::Document const&) */

undefined4 __thiscall
Aws::Utils::Document::WithObject(Document *this,string *param_1,Document *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithObject(this,pcVar1,param_2);
  return uVar2;
}
