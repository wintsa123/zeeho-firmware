// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00054bd4
// 地址：0x54bd4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00054be8) */

void FUN_00054bd4(void)

{
  __gmon_start__();
  return;
}
