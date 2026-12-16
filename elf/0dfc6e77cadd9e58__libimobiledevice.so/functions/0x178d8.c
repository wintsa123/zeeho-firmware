// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_000178d8
// 地址：0x178d8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000178ec) */

void FUN_000178d8(void)

{
  __gmon_start__();
  return;
}
