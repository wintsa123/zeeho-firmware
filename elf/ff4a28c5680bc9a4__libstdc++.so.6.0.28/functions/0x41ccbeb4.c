// 功能：string：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x41ccbeb4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::find_first_not_of(std::string const&, unsigned int) const */

void std::string::find_first_not_of(string *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_41c98990)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}
