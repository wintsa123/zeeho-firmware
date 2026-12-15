// 功能：wstring：查找 last_of。
// 名称：find_last_of
// 地址：0x28daf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::find_last_of(std::__cxx11::wstring const&, unsigned int) const */

void __thiscall std::__cxx11::wstring::find_last_of(wstring *this,wstring *param_1,uint param_2)

{
  (*(code *)&LAB_000e10ac)(this,*(undefined4 *)param_1,param_2,*(undefined4 *)(param_1 + 4));
  return;
}
