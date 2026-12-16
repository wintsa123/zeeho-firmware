// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：FUN_001a37e4
// 地址：0x1a37e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a37e4(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0x29) {
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    *puVar2 = 0x870d;
  }
  else if (param_4 == 0x2a) {
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    *puVar2 = 0x870e;
  }
  else {
    if (param_4 != 0x28) {
      return;
    }
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    *puVar2 = 0x870c;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar2);
  return;
}
