// 功能：string：查找指定内容。
// 名称：find
// 地址：0x41d0a6b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find(std::__cxx11::string const&, unsigned int) const */

void __thiscall std::__cxx11::string::find(string *this,string *param_1,uint param_2)

{
  (*(code *)&LAB_41c987bc)(this,*(undefined4 *)param_1,param_2,*(undefined4 *)(param_1 + 4));
  return;
}
