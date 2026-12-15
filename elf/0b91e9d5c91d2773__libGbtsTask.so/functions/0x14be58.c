// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrBtHiddMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014be58
// 地址：0x14be58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014be58(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      puVar3 = (undefined2 *)CsrPmemAlloc(2);
      uVar1 = *(undefined2 *)(param_1 + 0xe);
      *puVar3 = 8;
      CsrBtHiddMessagePut(uVar1,puVar3);
      *(undefined1 *)(param_1 + 0x7e) = 1;
    }
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(2);
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    *puVar3 = 8;
    CsrBtHiddMessagePut(uVar1,puVar3);
    *(undefined1 *)(param_1 + 0x7d) = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
