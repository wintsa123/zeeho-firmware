// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、__stack_chk_fail、DM_SendMessage，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00259e34
// 地址：0x259e34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259e34(undefined2 param_1,undefined1 param_2,undefined2 *param_3,int *param_4,int param_5
                 )

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar4 = memset(__s,0,0x10);
  iVar5 = *param_4;
  *puVar4 = param_1;
  uVar1 = *(undefined2 *)(iVar5 + 4);
  uVar2 = *(undefined2 *)(iVar5 + 6);
  *(undefined1 *)(puVar4 + 4) = param_2;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = *param_3;
  if (param_5 != 0) {
    *(undefined1 *)((int)puVar4 + 9) = *(undefined1 *)(param_5 + 6);
    *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(param_5 + 7);
    uVar1 = *(undefined2 *)(param_5 + 10);
    puVar4[6] = *(undefined2 *)(param_5 + 8);
    puVar4[7] = uVar1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage();
  return;
}
