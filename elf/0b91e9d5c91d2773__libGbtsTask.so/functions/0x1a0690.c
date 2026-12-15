// 功能：实现 CsrBtCmReadRemoteNameCfmSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtCmPropgateEvent、FUN_001a060c、CsrUtf8StrDup、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadRemoteNameCfmSend
// 地址：0x1a0690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadRemoteNameCfmSend
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               short param_5,short param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [52];
  int local_2c;

  local_2c = __stack_chk_guard;
  puVar1 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar1 = 0x8402;
  *(undefined4 *)(puVar1 + 2) = param_3;
  *(undefined4 *)(puVar1 + 4) = param_4;
  puVar1[8] = param_5;
  puVar1[9] = param_6;
  if (*(char *)(param_1 + 0x53) == '\x01') {
    *(undefined1 *)(param_1 + 0x53) = 0;
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
  }
  if (param_5 == 0 && param_6 == 0xc) {
    FUN_001a060c(*param_1,auStack_60);
    uVar2 = CsrUtf8StrDup(auStack_60);
    *(undefined4 *)(puVar1 + 6) = uVar2;
  }
  else {
    uVar2 = CsrUtf8StrDup("");
    *(undefined4 *)(puVar1 + 6) = uVar2;
  }
  CsrSchedMessagePut(param_2,0x104,puVar1);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
