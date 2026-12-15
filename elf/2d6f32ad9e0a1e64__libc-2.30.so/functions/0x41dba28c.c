// 功能：实现 fputwc_unlocked：处理相关业务逻辑；调用 FUN_41dbcfcc、__woverflow，根据条件分支处理，返回处理结果。
// 名称：fputwc_unlocked
// 地址：0x41dba28c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t fputwc_unlocked(wchar_t __wc,__FILE *__stream)

{
  int iVar1;
  wint_t wVar2;
  wchar_t *pwVar3;
  void *pvVar4;

  iVar1 = FUN_41dbcfcc(__stream,1);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  pvVar4 = __stream->__pad2;
  if (pvVar4 != (void *)0x0) {
    pwVar3 = *(wchar_t **)((int)pvVar4 + 0x10);
    if (pwVar3 < *(wchar_t **)((int)pvVar4 + 0x14)) {
      *(wchar_t **)((int)pvVar4 + 0x10) = pwVar3 + 1;
      *pwVar3 = __wc;
      return __wc;
    }
  }
  wVar2 = __woverflow(__stream,__wc);
  return wVar2;
}
