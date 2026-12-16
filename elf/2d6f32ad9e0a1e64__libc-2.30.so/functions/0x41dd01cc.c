// 功能：实现 wcsdup：处理相关业务逻辑；调用 wcslen、malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：wcsdup
// 地址：0x41dd01cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcsdup(wchar_t *__s)

{
  size_t sVar1;
  void *__dest;
  wchar_t *pwVar2;

  sVar1 = wcslen(__s);
  sVar1 = (sVar1 + 1) * 4;
  __dest = malloc(sVar1);
  if (__dest == (void *)0x0) {
    return (wchar_t *)0x0;
  }
  pwVar2 = memcpy(__dest,__s,sVar1);
  return pwVar2;
}
