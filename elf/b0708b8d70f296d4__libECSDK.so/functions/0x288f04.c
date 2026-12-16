// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x288f04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::append(std::initializer_list<char>) */

void __thiscall std::string::append(string *this,char *param_2,uint param_3)

{
  append(this,param_2,param_3);
  return;
}
