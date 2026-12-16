// 功能：启动 Connecting。
// 名称：startConnecting
// 地址：0x115454
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startConnecting(int param_1)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    cVar2 = *(char *)(param_1 + 0x21);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"Connecting a2dp %d - please wait...",
                        *(undefined1 *)(param_1 + 0x10));
    cVar2 = *(char *)(param_1 + 0x21);
  }
  if (cVar2 == '\x01') {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar1 = *(undefined2 *)(param_1 + 0x14);
    *puVar5 = 2;
    puVar5[1] = uVar1;
    iVar4 = __stack_chk_guard;
    puVar7 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
    uVar6 = puVar7[1];
    *(undefined4 *)(puVar5 + 2) = *puVar7;
    *(undefined4 *)(puVar5 + 4) = uVar6;
    puVar5[6] = 1;
    puVar5[7] = 0;
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar1 = *(undefined2 *)(param_1 + 0x14);
    *puVar5 = 2;
    puVar5[1] = uVar1;
    iVar4 = __stack_chk_guard;
    puVar7 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
    uVar6 = puVar7[1];
    *(undefined4 *)(puVar5 + 2) = *puVar7;
    *(undefined4 *)(puVar5 + 4) = uVar6;
    puVar5[6] = 0;
    puVar5[7] = 1;
  }
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
  return;
}
