// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x287cf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find_first_of(char, unsigned int) const */

void __thiscall std::string::find_first_of(string *this,char param_1,uint param_2)

{
  find(this,param_1,param_2);
  return;
}
