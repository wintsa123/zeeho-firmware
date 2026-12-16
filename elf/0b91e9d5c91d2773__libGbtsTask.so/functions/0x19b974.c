// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019b974
// 地址：0x19b974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019b974(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 *param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c,&__DT_PLTGOT);
  *puVar3 = 0x8400;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(undefined1 *)(puVar3 + 8) = param_4;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)((int)puVar3 + 0x11) = param_6;
  *(undefined4 *)(puVar3 + 10) = param_7;
  uVar4 = param_5[1];
  *(undefined4 *)(puVar3 + 2) = *param_5;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 0xc) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar3);
  return;
}
