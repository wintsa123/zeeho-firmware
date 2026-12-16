// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00016e68
// 地址：0x16e68
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016e7c) */

void FUN_00016e68(void)

{
  __gmon_start__();
  return;
}
