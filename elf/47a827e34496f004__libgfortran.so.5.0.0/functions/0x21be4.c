// 功能：通过过程链接表转发对 fegetexcept 的调用。
// 名称：fegetexcept
// 地址：0x21be4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetexcept(void)

{
  int iVar1;

  iVar1 = fegetexcept();
  return iVar1;
}
