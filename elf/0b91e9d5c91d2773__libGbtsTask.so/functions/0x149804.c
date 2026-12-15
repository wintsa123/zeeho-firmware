// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：FUN_00149804
// 地址：0x149804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00149830) */

void FUN_00149804(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,param_1,param_2);
  return;
}
