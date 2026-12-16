// 功能：将调用转发给外部函数 fegetenv。
// 名称：fegetenv
// 地址：0x2415c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetenv(fenv_t *__envp)

{
  int iVar1;

  iVar1 = fegetenv(__envp);
  return iVar1;
}
