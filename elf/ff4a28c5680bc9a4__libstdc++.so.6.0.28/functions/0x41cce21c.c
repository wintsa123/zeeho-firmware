// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::wstring::compare、wmemcmp，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x41cce21c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::compare(std::wstring const&) const */

int __thiscall std::wstring::compare(wstring *this,wstring *param_1)

{
  int iVar1;
  wchar_t __n;
  wchar_t wVar2;
  wchar_t wVar3;

  wVar3 = (*(wchar_t **)this)[-3];
  wVar2 = (*(wchar_t **)param_1)[-3];
  __n = wVar2;
  if ((uint)wVar3 <= (uint)wVar2) {
    __n = wVar3;
  }
  if ((__n == L'\0') || (iVar1 = wmemcmp(*(wchar_t **)this,*(wchar_t **)param_1,__n), iVar1 == 0)) {
    iVar1 = wVar3 - wVar2;
  }
  return iVar1;
}
