// 功能：实现 iswxdigit_l：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffff80、0x1000，返回处理结果。
// 名称：iswxdigit_l
// 地址：0x41e0b420
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iswxdigit_l(wint_t __wc,__locale_t __locale)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  if ((__wc & 0xffffff80) == 0) {
    return __locale->__ctype_b[__wc] & 0x1000;
  }
  puVar1 = *(uint **)(__locale->__locales[0] + *(int *)(__locale->__locales[0] + 0x68) * 4 + 0x34);
  uVar2 = __wc >> (*puVar1 & 0xff);
  if ((puVar1[1] <= uVar2) || (puVar1[uVar2 + 5] == 0)) {
    return 0;
  }
  iVar3 = *(int *)((int)puVar1 + puVar1[uVar2 + 5] + (__wc >> (puVar1[2] & 0xff) & puVar1[3]) * 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)((int)puVar1 + iVar3 + (puVar1[4] & __wc >> 5) * 4) >> (__wc & 0x1f) & 1;
  }
  return uVar2;
}
