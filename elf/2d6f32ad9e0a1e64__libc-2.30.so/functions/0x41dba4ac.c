// 功能：实现 getwchar_unlocked：处理相关业务逻辑；调用 __wuflow，根据条件分支处理，返回处理结果。
// 名称：getwchar_unlocked
// 地址：0x41dba4ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wint_t getwchar_unlocked(void)

{
  wint_t wVar1;
  wint_t *pwVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(stdin + 0x5c);
  if ((puVar3 == (undefined4 *)0x0) || (pwVar2 = (wint_t *)*puVar3, (wint_t *)puVar3[1] <= pwVar2))
  {
    wVar1 = __wuflow();
    return wVar1;
  }
  wVar1 = *pwVar2;
  *puVar3 = pwVar2 + 1;
  return wVar1;
}
