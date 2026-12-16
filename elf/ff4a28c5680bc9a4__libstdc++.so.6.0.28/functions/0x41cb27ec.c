// 功能：实现 _M_compare：检查条件或比较数据并返回判断结果；调用 __strcoll_l，返回处理结果。
// 名称：_M_compare
// 地址：0x41cb27ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::_M_compare(char const*, char const*) const */

uint __thiscall
std::__cxx11::collate<char>::_M_compare(collate<char> *this,char *param_1,char *param_2)

{
  int iVar1;

  iVar1 = __strcoll_l(param_1,param_2,*(undefined4 *)(this + 8));
  return (uint)(iVar1 != 0) | iVar1 >> 0x1e;
}
