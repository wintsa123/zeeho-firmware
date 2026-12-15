// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00012888
// 地址：0x12888
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001289c) */

void FUN_00012888(void)

{
  __gmon_start__();
  return;
}
