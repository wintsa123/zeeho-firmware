// 功能：将调用转交给 __sanitizer::real_sigaction。
// 名称：FUN_00021b20
// 地址：0x21b20
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014434) */
/* WARNING: Removing unreachable block (ram,0x00014438) */

void FUN_00021b20(int param_1,void *param_2,void *param_3)

{
  __sanitizer::real_sigaction(param_1,param_2,param_3);
  return;
}
