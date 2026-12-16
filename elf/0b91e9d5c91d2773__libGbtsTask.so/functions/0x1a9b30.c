// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9b30
// 地址：0x1a9b30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9b30(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
                 undefined2 param_9,undefined2 param_10)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x20);
  bVar3 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(puVar2 + 2) = param_2;
  puVar2[4] = param_3;
  puVar2[5] = param_4;
  puVar2[6] = param_5;
  *puVar2 = 0x8201;
  *(undefined4 *)(puVar2 + 8) = param_6;
  *(undefined4 *)(puVar2 + 10) = param_7;
  puVar2[0xc] = param_8;
  puVar2[0xd] = param_9;
  puVar2[0xe] = param_10;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar2);
  return;
}
