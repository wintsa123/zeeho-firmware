// 功能：通过过程链接表转发对 authunix_create_default 的调用。
// 名称：authunix_create_default
// 地址：0x12d30
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authunix_create_default(void)

{
  AUTH *pAVar1;

  pAVar1 = authunix_create_default();
  return pAVar1;
}
