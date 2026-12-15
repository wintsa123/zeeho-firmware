// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0002fde0
// 地址：0x2fde0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fdf4) */

void FUN_0002fde0(void)

{
  __gmon_start__();
  return;
}
