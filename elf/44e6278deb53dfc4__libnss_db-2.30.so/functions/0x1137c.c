// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_0001137c
// 地址：0x1137c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011390) */

void FUN_0001137c(void)

{
  __gmon_start__();
  return;
}
