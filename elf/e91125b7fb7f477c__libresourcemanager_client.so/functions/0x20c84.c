// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00020c84
// 地址：0x20c84
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020c98) */

void FUN_00020c84(void)

{
  __gmon_start__();
  return;
}
