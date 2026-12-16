// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a434c
// 地址：0x1a434c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a434c(undefined4 param_1,undefined2 *param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(10);
  iVar3 = __stack_chk_guard;
  *puVar4 = 0x8305;
  uVar1 = *param_2;
  *(undefined1 *)(puVar4 + 2) = param_3;
  puVar4[3] = param_4;
  puVar4[1] = uVar1;
  puVar4[4] = param_5;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar4);
  return;
}
