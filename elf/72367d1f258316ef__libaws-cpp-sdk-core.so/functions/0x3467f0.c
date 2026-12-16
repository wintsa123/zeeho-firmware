// 功能：Document::WithDouble(const string&, double)：键转 c_str 后委托 char* 键的 WithDouble。
// 名称：WithDouble
// 地址：0x3467f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithDouble(std::__cxx11::string const&, double) */

undefined4 Aws::Utils::Document::WithDouble(string *param_1,double param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithDouble((Document *)param_1,pcVar1,param_2);
  return uVar2;
}
