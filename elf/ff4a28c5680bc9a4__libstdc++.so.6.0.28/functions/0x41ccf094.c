// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x41ccf094
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::append(std::wstring const&) */

wstring * __thiscall std::wstring::append(wstring *this,wstring *param_1)

{
  wchar_t *__s2;
  int iVar1;
  size_t __n;
  uint uVar2;

  __n = *(size_t *)(*(int *)param_1 + -0xc);
  if (__n != 0) {
    iVar1 = *(int *)this;
    uVar2 = __n + *(int *)(iVar1 + -0xc);
    if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
      reserve(this,uVar2);
    }
    iVar1 = *(int *)this;
    __s2 = *(wchar_t **)param_1;
    if (__n == 1) {
      __s2 = (wchar_t *)*__s2;
    }
    if (__n == 1) {
      *(wchar_t **)(iVar1 + *(int *)(iVar1 + -0xc) * 4) = __s2;
    }
    else {
      wmemcpy((wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4),__s2,__n);
      iVar1 = *(int *)this;
    }
    if (iVar1 != 0x41d6af30) {
      *(uint *)(iVar1 + -0xc) = uVar2;
      *(undefined4 *)(iVar1 + -4) = 0;
      *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
    }
  }
  return this;
}
