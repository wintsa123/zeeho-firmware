// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00197a54、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00197ab8
// 地址：0x197ab8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00197ab8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar3 = __stack_chk_guard;
  bVar1 = *(byte *)(param_4 + 4);
  if (bVar1 == 0) {
    FUN_00197a54(param_1,*(undefined2 *)(param_3 + 2));
    return;
  }
  uVar2 = *(undefined2 *)(param_3 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  puVar4[1] = (ushort)bVar1;
  *puVar4 = 0x8601;
  puVar4[2] = 0;
  CsrSchedMessagePut(uVar2,0x104,puVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
