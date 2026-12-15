// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00172c30
// 地址：0x172c30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00172c30(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined1 *)CsrPmemAlloc(0x13);
  puVar4 = (undefined1 *)(param_1 + -1);
  *puVar3 = 0x30;
  puVar3[2] = 0x13;
  puVar3[1] = 0;
  puVar5 = puVar3;
  do {
    puVar5[3] = 0;
    puVar6 = puVar5 + 2;
    puVar4 = puVar4 + 1;
    puVar5[4] = *puVar4;
    iVar2 = __stack_chk_guard;
    puVar5 = puVar6;
  } while (puVar6 != puVar3 + 0x10);
  *param_2 = 0x13;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
