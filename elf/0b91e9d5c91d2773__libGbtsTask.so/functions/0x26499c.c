// 功能：将调用转交给 tbdaddr_copy。
// 名称：dm_own_addrt_reset_random
// 地址：0x26499c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002649c6) */

void dm_own_addrt_reset_random(void)

{
  tbdaddr_copy(&DAT_0047f36c,&DAT_0047f384);
  return;
}
