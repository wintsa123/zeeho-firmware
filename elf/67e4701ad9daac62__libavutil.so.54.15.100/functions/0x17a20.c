// 功能：通过过程链接表转发对 mkstemp64 的调用。
// 名称：mkstemp64
// 地址：0x17a20
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkstemp64(char *__template)

{
  int iVar1;

  iVar1 = mkstemp64(__template);
  return iVar1;
}
