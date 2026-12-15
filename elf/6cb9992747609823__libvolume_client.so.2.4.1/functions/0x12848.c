// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012848
// 地址：0x12848
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001285c) */

void FUN_00012848(void)

{
  __gmon_start__();
  return;
}
