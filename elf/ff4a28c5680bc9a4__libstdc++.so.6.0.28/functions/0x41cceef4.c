// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41cceef4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::insert(unsigned int, std::wstring const&) */

void std::wstring::insert(uint param_1,wstring *param_2)

{
  int *in_r2;

  (*(code *)&LAB_41c99160)(param_1,param_2,*in_r2,*(undefined4 *)(*in_r2 + -0xc));
  return;
}
