// 功能：通过过程链接表转发对 __uflow 的调用。
// 名称：__uflow
// 地址：0x119bc
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __uflow(_IO_FILE *param_1)

{
  int iVar1;

  iVar1 = __uflow(param_1);
  return iVar1;
}
