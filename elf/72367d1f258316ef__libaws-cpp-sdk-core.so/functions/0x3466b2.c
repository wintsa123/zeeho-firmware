// 功能：Document::WithInteger(const string&, int)：键取 c_str 后委托 char* 键的 WithInteger 实现。
// 名称：WithInteger
// 地址：0x3466b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithInteger(std::__cxx11::string const&, int) */

undefined4 __thiscall Aws::Utils::Document::WithInteger(Document *this,string *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double dVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = WithDouble(this,pcVar1,dVar3);
  return uVar2;
}
