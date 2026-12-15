// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000104b4
// 地址：0x104b4
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000104c8) */

void FUN_000104b4(void)

{
  __gmon_start__();
  return;
}
