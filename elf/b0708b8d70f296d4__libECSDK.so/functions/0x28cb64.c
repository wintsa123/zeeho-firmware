// 功能：wstring：访问末尾元素。
// 名称：back
// 地址：0x28cb64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::back() const */

int __thiscall std::__cxx11::wstring::back(wstring *this)

{
  return *(int *)this + (*(int *)(this + 4) + -1) * 4;
}
