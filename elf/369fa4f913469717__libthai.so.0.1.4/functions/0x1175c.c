// 功能：通过过程链接表转发对 wcscat 的调用。
// 名称：wcscat
// 地址：0x1175c
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wcscat(wchar_t *__dest,wchar_t *__src)

{
  wchar_t *pwVar1;

  pwVar1 = wcscat(__dest,__src);
  return pwVar1;
}
