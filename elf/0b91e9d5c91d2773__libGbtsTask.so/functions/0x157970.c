// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00157970
// 地址：0x157970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00157970(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  if (param_2 == 0) {
    CsrPmemFree(param_5);
    param_4 = 0;
    param_5 = 0;
  }
  *(undefined1 *)(param_1 + 0xf) = 1;
  uVar1 = *(undefined2 *)(param_1 + 10);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar3 = __stack_chk_guard;
  puVar4[2] = param_3;
  puVar4[1] = (short)param_2;
  *(undefined4 *)(puVar4 + 4) = param_5;
  puVar4[3] = param_4;
  *puVar4 = 0x8005;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x106,puVar4);
  return;
}
