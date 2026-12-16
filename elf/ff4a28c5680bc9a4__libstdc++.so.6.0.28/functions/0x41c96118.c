// 功能：通过过程链接表转发对 std::__timepunct::__timepunct 的调用。
// 名称：__timepunct
// 地址：0x41c96118
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::__timepunct<wchar_t>::__timepunct
          (__timepunct<wchar_t> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  __timepunct(this,param_1,param_2,param_3);
  return;
}
