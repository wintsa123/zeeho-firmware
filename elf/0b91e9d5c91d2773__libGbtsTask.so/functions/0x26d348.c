// 功能：将调用转交给 dm_acl_close。
// 名称：CH_Exterminate
// 地址：0x26d348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026d374) */

void CH_Exterminate(int param_1)

{
  dm_acl_close(param_1 + -0x58,5,0x13,0x4000);
  return;
}
