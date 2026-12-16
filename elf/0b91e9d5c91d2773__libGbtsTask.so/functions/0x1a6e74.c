// 功能：将调用转交给 CsrBtCmDmWriteLpSettingsReqMsgSendExt。
// 名称：CsrBtCmDmWriteLpSettingsReqMsgSend
// 地址：0x1a6e74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a6ea0) */

void CsrBtCmDmWriteLpSettingsReqMsgSend(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CsrBtCmDmWriteLpSettingsReqMsgSendExt(param_1,param_2,param_3,0);
  return;
}
