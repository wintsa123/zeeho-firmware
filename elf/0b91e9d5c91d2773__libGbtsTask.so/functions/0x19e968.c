// 功能：实现 CsrBtCmDmModeChangeReqMsgSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmModeChangeReqMsgSend
// 地址：0x19e968
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmModeChangeReqMsgSend
               (undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)((int)puVar3 + 3) = param_1;
  *(undefined1 *)(puVar3 + 1) = param_3;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_2;
  *puVar3 = 6;
  *(undefined4 *)(puVar3 + 4) = param_4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar3);
  return;
}
