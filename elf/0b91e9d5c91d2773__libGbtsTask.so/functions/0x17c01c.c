// 功能：实现 CsrBtHfSendHfAudioInd：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfAudioInd
// 地址：0x17c01c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfAudioInd
               (undefined2 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined1 param_8,
               undefined2 param_9,undefined4 param_10,undefined2 param_11)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  if (*(char *)(iVar4 + 199) == '\0') {
    *puVar3 = 0x8009;
  }
  else {
    *(undefined1 *)(iVar4 + 199) = 0;
    *puVar3 = 0x800a;
  }
  *(undefined1 *)((int)puVar3 + 0xb) = param_3;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar4 + 8);
  uVar1 = *(undefined2 *)(iVar4 + 0x10);
  *(undefined1 *)(puVar3 + 6) = param_8;
  iVar4 = __stack_chk_guard;
  puVar3[4] = uVar1;
  *(undefined1 *)(puVar3 + 5) = param_2;
  *(undefined1 *)((int)puVar3 + 0xd) = param_4;
  puVar3[7] = param_5;
  puVar3[8] = param_6;
  *(undefined1 *)(puVar3 + 9) = param_7;
  puVar3[10] = param_9;
  puVar3[0xb] = param_11;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
