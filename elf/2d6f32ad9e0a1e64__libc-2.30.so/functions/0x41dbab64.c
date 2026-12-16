// 功能：实现 putwc_unlocked：处理相关业务逻辑；调用 __woverflow，根据条件分支处理，返回处理结果。
// 名称：putwc_unlocked
// 地址：0x41dbab64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t putwc_unlocked(wchar_t __wc,__FILE *__stream)

{
  wint_t wVar1;
  void *pvVar2;
  wchar_t *pwVar3;

  pvVar2 = __stream->__pad2;
  if (pvVar2 == (void *)0x0) {
    wVar1 = __woverflow(__stream,__wc);
    return wVar1;
  }
  pwVar3 = *(wchar_t **)((int)pvVar2 + 0x10);
  if (pwVar3 < *(wchar_t **)((int)pvVar2 + 0x14)) {
    *(wchar_t **)((int)pvVar2 + 0x10) = pwVar3 + 1;
    *pwVar3 = __wc;
    return __wc;
  }
  wVar1 = __woverflow(__stream,__wc);
  return wVar1;
}
