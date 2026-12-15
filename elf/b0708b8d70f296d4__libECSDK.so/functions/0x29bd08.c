// 功能：wstring：查找指定内容。
// 名称：find
// 地址：0x29bd08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::find(wchar_t const*, unsigned int) const */

uint __thiscall std::wstring::find(wstring *this,wchar_t *param_1,uint param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  size_t __n_00;
  uint uVar4;
  int iVar5;
  wchar_t __c;

  __n = wcslen(param_1);
  iVar5 = *(int *)this;
  uVar4 = *(uint *)(iVar5 + -0xc);
  uVar3 = param_2;
  if (uVar4 < param_2) {
    uVar3 = 0xffffffff;
  }
  if (__n != 0) {
    if (param_2 < uVar4) {
      pwVar1 = (wchar_t *)(iVar5 + param_2 * 4);
      __c = *param_1;
      if (__n <= uVar4 - param_2) {
        __n_00 = (1 - __n) + (uVar4 - param_2);
        if (__n_00 != 0) {
          while (pwVar1 = wmemchr(pwVar1,__c,__n_00), pwVar1 != (wchar_t *)0x0) {
            iVar2 = wmemcmp(pwVar1,param_1,__n);
            if (iVar2 == 0) {
              return (int)pwVar1 - iVar5 >> 2;
            }
            pwVar1 = pwVar1 + 1;
            uVar3 = (int)((iVar5 + uVar4 * 4) - (int)pwVar1) >> 2;
            if ((uVar3 < __n) || (__n_00 = (1 - __n) + uVar3, __n_00 == 0)) break;
          }
        }
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
