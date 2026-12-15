// 功能：将调用转交给 CsrBtSdSearchValidateNormalResult。
// 名称：CsrBtSdSearchSendAllResultsToInst
// 地址：0x191d6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00191d94) */

void CsrBtSdSearchSendAllResultsToInst(undefined4 param_1,undefined4 param_2)

{
  CsrBtSdSearchValidateNormalResult(param_2,param_1);
  return;
}
