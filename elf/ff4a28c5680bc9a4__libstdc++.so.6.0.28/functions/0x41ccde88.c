// 功能：wstring：查找指定内容。
// 名称：find
// 地址：0x41ccde88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::find(wchar_t const*, unsigned int, unsigned int) const */

uint __thiscall std::wstring::find(wstring *this,wchar_t *param_1,uint param_2,uint param_3)

{
  wchar_t *__s;
  wchar_t *__s1;
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  wchar_t __c;

  iVar4 = *(int *)this;
  uVar3 = *(uint *)(iVar4 + -0xc);
  uVar2 = param_2;
  if (uVar3 < param_2) {
    uVar2 = 0xffffffff;
  }
  if (param_3 != 0) {
    if (param_2 < uVar3) {
      __s = (wchar_t *)(iVar4 + param_2 * 4);
      if (param_3 <= uVar3 - param_2) {
        __n = (1 - param_3) + (uVar3 - param_2);
        if (__n != 0) {
          __c = *param_1;
          while (__s1 = wmemchr(__s,__c,__n), __s1 != (wchar_t *)0x0) {
            iVar1 = wmemcmp(__s1,param_1,param_3);
            __s = __s1 + 1;
            if (iVar1 == 0) {
              return (int)__s1 - iVar4 >> 2;
            }
            uVar2 = (int)((iVar4 + uVar3 * 4) - (int)__s) >> 2;
            if ((uVar2 < param_3) || (__n = (1 - param_3) + uVar2, __n == 0)) break;
          }
        }
      }
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
