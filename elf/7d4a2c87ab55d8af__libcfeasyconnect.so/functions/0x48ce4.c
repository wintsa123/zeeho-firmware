// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00048ce4
// 地址：0x48ce4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00048cf8) */

void FUN_00048ce4(void)

{
  __gmon_start__();
  return;
}
