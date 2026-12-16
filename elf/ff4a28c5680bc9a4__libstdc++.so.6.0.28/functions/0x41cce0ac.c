// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x41cce0ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::find_last_of(std::wstring const&, unsigned int) const */

void std::wstring::find_last_of(wstring *param_1,uint param_2)

{
  undefined4 in_r2;

  (*(code *)&LAB_41c95d4c)(param_1,*(int *)param_2,in_r2,*(undefined4 *)(*(int *)param_2 + -0xc));
  return;
}
