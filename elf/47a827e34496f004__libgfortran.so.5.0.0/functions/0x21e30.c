// 功能：通过过程链接表转发对 uselocale 的调用。
// 名称：uselocale
// 地址：0x21e30
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__locale_t uselocale(__locale_t __dataset)

{
  __locale_t p_Var1;

  p_Var1 = uselocale(__dataset);
  return p_Var1;
}
