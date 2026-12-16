// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_get_module、CsrBtScLookupPairedType、CsrBtScAddPendingMessage、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0018ac78
// 地址：0x18ac78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0018ac78(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int in_stack_00000004;

  if ((*(int *)(unaff_r4 + 0x44) == 0) && (iVar2 = ap_get_module(), 3 < iVar2 - 0x8701U)) {
    *(undefined1 *)(unaff_r4 + 0x142) = 1;
    uVar1 = CsrBtScLookupPairedType();
    *(undefined1 *)(unaff_r4 + 0x88) = uVar1;
    CsrBtScAddPendingMessage(unaff_r4 + 0x28,0x11e,0x8000);
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar3 = 2;
    uVar4 = *(undefined4 *)(unaff_r4 + 0x4c);
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(unaff_r4 + 0x48);
    *(undefined4 *)(puVar3 + 4) = uVar4;
    puVar3[1] = **(undefined2 **)(unaff_r5 + 0x49ac);
    uVar1 = *(undefined1 *)(unaff_r4 + 0x50);
    puVar3[7] = 0;
    *(undefined1 *)(puVar3 + 6) = uVar1;
    CsrSchedMessagePut(**(undefined2 **)(unaff_r5 + 0x4834),0x11e,puVar3);
  }
  else {
    CsrBtScForwardPendingInd();
  }
  if (in_stack_00000004 != *unaff_r6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
