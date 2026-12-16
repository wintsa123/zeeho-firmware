// 功能：将调用转交给 __gmon_start__，不传入参数。
// 名称：FUN_00015680
// 地址：0x15680
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015694) */

void FUN_00015680(void)

{
  __gmon_start__();
  return;
}
