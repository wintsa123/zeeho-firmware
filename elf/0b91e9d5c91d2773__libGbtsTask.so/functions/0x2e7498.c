// 功能：实现 CsrBtHoghSetReportReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghSetReportReqSend
// 地址：0x2e7498
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghSetReportReqSend
               (undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_3;
  *(undefined1 *)((int)puVar3 + 5) = param_4;
  puVar3[3] = param_5;
  *(undefined4 *)(puVar3 + 4) = param_6;
  *puVar3 = 6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HOGH_IFACEQUEUE,0x139,puVar3);
  return;
}
