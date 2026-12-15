// 功能：string：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x287db8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find_first_not_of(std::string const&, unsigned int) const */

void std::string::find_first_not_of(string *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_000e7488)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}
