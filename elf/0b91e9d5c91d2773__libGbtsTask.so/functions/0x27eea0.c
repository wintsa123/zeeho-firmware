// 功能：将调用转交给 CsrSchedMessagePut。
// 名称：rfc_send_upstream_prim
// 地址：0x27eea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0027eec8) */

void rfc_send_upstream_prim(undefined4 param_1,undefined4 param_2)

{
  CsrSchedMessagePut(param_2,6,param_1);
  return;
}
