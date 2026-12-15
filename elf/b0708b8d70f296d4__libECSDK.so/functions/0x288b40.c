// 功能：string：插入元素。
// 名称：insert
// 地址：0x288b40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, std::string const&) */

void std::string::insert(uint param_1,string *param_2)

{
  int *in_r2;

  (*(code *)&LAB_000e7100)(param_1,param_2,*in_r2,*(undefined4 *)(*in_r2 + -0xc));
  return;
}
