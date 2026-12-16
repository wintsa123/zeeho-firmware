// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00016d64
// 地址：0x16d64
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016d78) */

void FUN_00016d64(void)

{
  __gmon_start__();
  return;
}
