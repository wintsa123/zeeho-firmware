// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtBdAddrZero、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001b0cd8
// 地址：0x1b0cd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b0cd8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  CsrBtBdAddrZero(&local_34);
  puVar1 = (undefined2 *)CsrPmemAlloc(0x1c);
  *(undefined4 *)(puVar1 + 2) = local_34;
  *puVar1 = 0x8002;
  puVar1[0xb] = 0xc;
  *(undefined4 *)(puVar1 + 6) = 0;
  puVar1[9] = 0;
  *(undefined1 *)(puVar1 + 8) = param_3;
  *(undefined1 *)(puVar1 + 4) = local_30;
  puVar1[5] = local_2e;
  puVar1[10] = param_4;
  puVar1[0xc] = param_5;
  CsrSchedMessagePut(param_2,0x104,puVar1);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "csrBtCmAcceptConnectErrorHandler",0x37);
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
