// 功能：实现 CsrBtPacPullVcardListReqSendEx：设置、写入或发送数据；调用 CsrPmemAlloc、memset、strlen、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacPullVcardListReqSendEx
// 地址：0x151540
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullVcardListReqSendEx
               (undefined4 param_1,undefined1 param_2,char *param_3,undefined1 param_4,
               undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined4 *param_8,
               undefined1 param_9,undefined1 param_10)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  size_t sVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *(undefined1 *)(puVar2 + 4) = param_2;
  *(char **)(puVar2 + 6) = param_3;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *puVar2 = 7;
  if (param_3 != (char *)0x0) {
    sVar3 = strlen(param_3);
    puVar2[8] = (short)sVar3 + 1;
  }
  *(undefined1 *)(puVar2 + 9) = param_4;
  puVar2[10] = param_5;
  puVar2[0xb] = param_6;
  *(undefined1 *)((int)puVar2 + 0x19) = param_7;
  if (param_8 != (undefined4 *)0x0) {
    uVar4 = param_8[1];
    *(undefined4 *)(puVar2 + 0xd) = *param_8;
    *(undefined4 *)(puVar2 + 0xf) = uVar4;
    *(undefined1 *)(puVar2 + 0x11) = param_9;
  }
  *(undefined1 *)(puVar2 + 0xc) = param_10;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122);
  return;
}
