// 功能：实现 CsrBtCmSendDeviceUnderTestComplete：设置、写入或发送数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSendDeviceUnderTestComplete
// 地址：0x19a668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSendDeviceUnderTestComplete(undefined4 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar2 + 1) = param_3;
  *puVar2 = 0x8700;
  if (param_2 == 0) {
    puVar2[2] = 0;
    puVar2[3] = 0xc;
  }
  else {
    puVar2[2] = (short)param_2;
    puVar2[3] = 0;
  }
  CsrSchedMessagePut(param_1,0x104,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
