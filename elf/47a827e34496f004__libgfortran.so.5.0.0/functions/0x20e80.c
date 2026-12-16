// 功能：通过过程链接表转发对 __ctype_toupper_loc 的调用。
// 名称：__ctype_toupper_loc
// 地址：0x20e80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_toupper_loc(void)

{
  __int32_t **pp_Var1;

  pp_Var1 = __ctype_toupper_loc();
  return pp_Var1;
}
