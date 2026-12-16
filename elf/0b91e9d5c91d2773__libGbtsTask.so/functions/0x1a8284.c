// 功能：实现 CsrBtCmPropagateLeConnectionEvent：处理相关业务逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropagateLeConnectionEvent
// 地址：0x1a8284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateLeConnectionEvent(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar4 = memset(__s,0,0x1c);
  sVar1 = *param_3;
  *puVar4 = 0x8741;
  if (sVar1 == 0x354) {
    *(bool *)(puVar4 + 1) = (char)param_3[0xc] == '\0';
    uVar5 = *(undefined4 *)(param_3 + 4);
    uVar6 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(puVar4 + 4) = uVar5;
    *(undefined4 *)(puVar4 + 6) = uVar6;
    *(byte *)(puVar4 + 8) = *(byte *)(param_3 + 8) & 1;
    sVar1 = param_3[0xd];
    sVar2 = param_3[0xf];
    puVar4[0xb] = param_3[0xe];
    puVar4[9] = sVar1;
    puVar4[10] = sVar2;
    *(char *)(puVar4 + 0xc) = (char)param_3[0x10];
  }
  else {
    *(undefined1 *)(puVar4 + 1) = 0;
    uVar5 = *(undefined4 *)(param_3 + 4);
    uVar6 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(puVar4 + 4) = uVar5;
    *(undefined4 *)(puVar4 + 6) = uVar6;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar4);
  return;
}
