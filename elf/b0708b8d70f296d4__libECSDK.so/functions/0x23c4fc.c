// 功能：string：查找 last_of。
// 名称：find_last_of
// 地址：0x23c4fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_last_of(char, unsigned int) const */

void __thiscall std::__cxx11::string::find_last_of(string *this,char param_1,uint param_2)

{
  rfind(this,param_1,param_2);
  return;
}
