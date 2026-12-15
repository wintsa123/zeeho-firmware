// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000178c8
// 地址：0x178c8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000178dc) */

void FUN_000178c8(void)

{
  __gmon_start__();
  return;
}
