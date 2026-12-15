// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012878
// 地址：0x12878
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001288c) */

void FUN_00012878(void)

{
  __gmon_start__();
  return;
}
