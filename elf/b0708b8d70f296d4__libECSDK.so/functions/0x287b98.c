// 功能：string：查找指定内容。
// 名称：find
// 地址：0x287b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find(std::string const&, unsigned int) const */

void std::string::find(string *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_000e30ac)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}
