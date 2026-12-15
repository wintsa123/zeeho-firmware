// 功能：通过过程链接表转发对 getwc 的调用。
// 名称：getwc
// 地址：0xe9444
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wint_t getwc(__FILE *__stream)

{
  wint_t wVar1;

  wVar1 = getwc(__stream);
  return wVar1;
}
