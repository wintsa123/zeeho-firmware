// 功能：通过过程链接表转发对 strtof 的调用。
// 名称：strtof
// 地址：0x421830f4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float strtof(char *__nptr,char **__endptr)

{
  float fVar1;

  fVar1 = strtof(__nptr,__endptr);
  return fVar1;
}
