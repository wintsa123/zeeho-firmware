// 功能：将调用转交给 DM_SendBDADDRCommandComplete。
// 名称：DM_SendStandardCommandComplete
// 地址：0x2602fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00260320) */

void DM_SendStandardCommandComplete(undefined4 param_1,undefined4 param_2)

{
  DM_SendBDADDRCommandComplete(param_1,param_2,0);
  return;
}
