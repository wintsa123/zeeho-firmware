// 功能：实现 wmemset：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wmemset
// 地址：0x41dd0584
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wmemset(wchar_t *__s,wchar_t __c,size_t __n)

{
  uint uVar1;
  wchar_t *pwVar2;
  size_t sVar3;

  if (3 < __n) {
    sVar3 = __n;
    pwVar2 = __s;
    do {
      sVar3 = sVar3 - 4;
      *pwVar2 = __c;
      pwVar2[1] = __c;
      pwVar2[2] = __c;
      pwVar2[3] = __c;
      pwVar2 = pwVar2 + 4;
    } while (3 < sVar3);
    uVar1 = __n & 3;
    pwVar2 = __s + ((__n - 4 >> 2) + 1) * 4;
    if ((uVar1 != 0) && (*pwVar2 = __c, uVar1 != 1)) {
      pwVar2[1] = __c;
      if (uVar1 == 3) {
        pwVar2[2] = __c;
      }
    }
    return __s;
  }
  if (((__n == 0) || (*__s = __c, __n == 1)) || (__s[1] = __c, __n != 3)) {
    return __s;
  }
  __s[2] = __c;
  return __s;
}
