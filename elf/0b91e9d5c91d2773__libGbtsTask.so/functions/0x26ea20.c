// 功能：将调用转交给 CID_Destroy。
// 名称：CID_StandardDestroy
// 地址：0x26ea20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026ea46) */

void CID_StandardDestroy(undefined4 param_1)

{
  CID_Destroy(param_1,0x13,1);
  return;
}
