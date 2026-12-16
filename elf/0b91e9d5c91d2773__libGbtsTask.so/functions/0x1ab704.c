// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrMblkGetLength、CsrBtMblkConsumeToMemory、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001ab704
// 地址：0x1ab704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001ab704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 local_2c [2];
  int local_24;

  local_24 = __stack_chk_guard;
  local_2c[0] = param_3;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14,param_2,&__DT_PLTGOT);
  *(undefined4 *)(puVar2 + 2) = param_2;
  *puVar2 = 0x8205;
  uVar1 = CsrMblkGetLength(local_2c[0]);
  puVar2[4] = uVar1;
  uVar3 = CsrBtMblkConsumeToMemory(local_2c);
  *(undefined4 *)(puVar2 + 6) = uVar3;
  puVar2[8] = param_4;
  CsrSchedMessagePut(param_1,0x104,puVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
