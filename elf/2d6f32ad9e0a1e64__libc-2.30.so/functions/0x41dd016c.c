// 功能：实现 wcscmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wcscmp
// 地址：0x41dd016c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcscmp(wchar_t *__s1,wchar_t *__s2)

{
  int iVar1;
  wchar_t wVar2;
  wchar_t wVar3;

  do {
    wVar3 = *__s2;
    wVar2 = *__s1;
    if (wVar3 == L'\0') {
      return wVar2;
    }
    __s1 = __s1 + 1;
    __s2 = __s2 + 1;
  } while (wVar2 == wVar3);
  if ((uint)wVar2 < (uint)wVar3) {
    iVar1 = -1;
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
