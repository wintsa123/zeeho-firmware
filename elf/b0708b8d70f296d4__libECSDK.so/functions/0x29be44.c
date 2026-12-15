// 功能：wstring：查找 first_of。
// 名称：find_first_of
// 地址：0x29be44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find_first_of(std::wstring const&, unsigned int) const */

void std::wstring::find_first_of(wstring *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_000dfe88)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}
