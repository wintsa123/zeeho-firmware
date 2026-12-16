// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，操作全局量 DAT_0047f2e2、DAT_0047f2ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bba4c
// 地址：0x1bba4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bba4c(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  void *__s;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar4 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar5 = memset(__s,0,0x14);
  *puVar5 = 0x105;
  uVar3 = DAT_0047f2e2;
  uVar1 = DAT_0047f2ac;
  if (param_1 == 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x12);
    uVar2 = *(undefined2 *)(param_2 + 8);
    if ((*(byte *)(param_2 + 0x10) & 0x20) == 0) {
      uVar7 = 0xffff;
    }
    else {
      uVar7 = 0;
    }
    puVar5[7] = *(undefined2 *)(param_2 + 0x16);
    *(undefined4 *)(puVar5 + 5) = uVar6;
    puVar5[4] = uVar2;
    *(undefined4 *)(puVar5 + 2) = uVar7;
    puVar5[8] = uVar3;
    puVar5[9] = uVar1;
  }
  else {
    *(int *)(puVar5 + 2) = param_1;
    if (param_2 != 0) {
      uVar6 = *(undefined4 *)(param_2 + 0x12);
      puVar5[4] = *(undefined2 *)(param_2 + 8);
      uVar1 = *(undefined2 *)(param_2 + 0x16);
      *(undefined4 *)(puVar5 + 5) = uVar6;
      puVar5[7] = uVar1;
    }
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DAT_0047f2e4,0x111,puVar5);
  return;
}
