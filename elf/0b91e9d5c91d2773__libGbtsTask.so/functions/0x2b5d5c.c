// 功能：实现 CsrMessageQueuePop：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrMessageQueuePop
// 地址：0x2b5d5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMessageQueuePop(int *param_1,undefined2 *param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar2 = __stack_chk_guard;
  puVar5 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = puVar5[3];
    *param_2 = *(undefined2 *)(puVar5 + 2);
    sVar1 = *(short *)((int)puVar5 + 2);
    *param_3 = uVar3;
    *(short *)((int)puVar5 + 2) = sVar1 + -1;
    if (sVar1 == 1) {
      *param_1 = *(int *)(*param_1 + 4);
      CsrPmemFree(puVar5);
      uVar3 = 1;
    }
    else {
      puVar6 = puVar5;
      do {
        puVar4 = puVar6 + 2;
        *puVar4 = puVar6[4];
        puVar6[3] = puVar6[5];
        puVar6 = puVar4;
      } while (puVar4 != puVar5 + ((ushort)(sVar1 - 2) + 1) * 2);
      uVar3 = 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
