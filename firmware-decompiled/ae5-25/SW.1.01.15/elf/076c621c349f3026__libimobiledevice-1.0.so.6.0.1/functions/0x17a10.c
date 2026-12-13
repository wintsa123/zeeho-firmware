// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00017a10
// 地址：0x17a10
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017a24) */

void FUN_00017a10(void)

{
  __gmon_start__();
  return;
}
