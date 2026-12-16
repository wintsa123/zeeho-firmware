// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::wstring::compare、__throw_out_of_range_fmt、__pos、size、wmemcmp，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x29c06c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::compare(unsigned int, unsigned int, std::wstring const&) const */

int __thiscall std::wstring::compare(wstring *this,uint param_1,uint param_2,wstring *param_3)

{
  int iVar1;
  wchar_t __n;
  uint uVar2;
  wchar_t wVar3;
  wchar_t wVar4;

  uVar2 = *(uint *)(*(int *)this + -0xc);
  if (uVar2 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::compare",
               param_1,uVar2);
  }
  wVar3 = uVar2 - param_1;
  if (param_2 <= uVar2 - param_1) {
    wVar3 = param_2;
  }
  wVar4 = (*(wchar_t **)param_3)[-3];
  __n = wVar4;
  if ((uint)wVar3 <= (uint)wVar4) {
    __n = wVar3;
  }
  if (__n == L'\0') {
    iVar1 = wVar3 - wVar4;
  }
  else {
    iVar1 = wmemcmp((wchar_t *)(*(int *)this + param_1 * 4),*(wchar_t **)param_3,__n);
    if (iVar1 == 0) {
      iVar1 = wVar3 - wVar4;
    }
  }
  return iVar1;
}
