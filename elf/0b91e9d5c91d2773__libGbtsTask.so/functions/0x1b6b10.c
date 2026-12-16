// 功能：实现 BtCmServiceManagerLocalQueueHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrCmnListIterateAllowRemove、__stack_chk_fail，操作全局量 LAB_001b67b4_1、LAB_001b67e8_1，根据条件分支处理，读写参数对象字段。
// 名称：BtCmServiceManagerLocalQueueHandler
// 地址：0x1b6b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BtCmServiceManagerLocalQueueHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  *puVar3 = 0x247;
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar3);
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  CsrCmnListIterateAllowRemove(param_1 + 0x5d8,&LAB_001b67b4_1,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x610) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListIterateAllowRemove(param_1 + 0x5f8,&LAB_001b67e8_1,0);
  return;
}
