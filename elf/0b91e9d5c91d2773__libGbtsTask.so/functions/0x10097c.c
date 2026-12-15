// 功能：实现 hidhSendReport：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：hidhSendReport
// 地址：0x10097c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidhSendReport(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined1 *)CsrPmemAlloc(3);
  *puVar3 = 0;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar4 + 1) = param_1;
  *(undefined1 *)((int)puVar4 + 3) = 2;
  iVar2 = __stack_chk_guard;
  *(undefined1 **)(puVar4 + 4) = puVar3;
  *puVar4 = 0xb;
  puVar4[2] = 3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar4);
  return;
}
