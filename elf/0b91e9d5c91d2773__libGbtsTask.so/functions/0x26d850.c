// 功能：实现 CH_FlushPendingQueueWithCid：复制、移动或整理数据；调用 CH_FlushTxqe、__stack_chk_fail，操作全局量 LAB_0026d8ce、LAB_0026d8c8，根据条件分支处理，包含循环遍历。
// 名称：CH_FlushPendingQueueWithCid
// 地址：0x26d850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_FlushPendingQueueWithCid(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined2 uVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    piVar5 = (int *)(param_1 + 4);
    uVar6 = 0;
    if (piVar5 == (int *)(param_1 + 0x10)) goto LAB_0026d8ce;
  }
  else {
    if (param_2 == 0 || *(ushort *)(iVar3 + 0x14) == param_2) {
      uVar6 = *(undefined2 *)(iVar3 + 0x1c);
      CH_FlushTxqe(iVar3,param_3);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      uVar6 = 0;
    }
    piVar5 = (int *)(param_1 + 4);
    if (piVar5 == (int *)(param_1 + 0x10)) goto LAB_0026d8ce;
  }
  do {
    piVar4 = piVar5;
    while (piVar2 = (int *)*piVar4, piVar2 != (int *)0x0) {
      while ((param_2 == 0 || (*(ushort *)(piVar2 + 5) == param_2))) {
        *piVar4 = *piVar2;
        CH_FlushTxqe(piVar2,param_3);
        piVar2 = (int *)*piVar4;
        if (piVar2 == (int *)0x0) goto LAB_0026d8c8;
      }
      piVar4 = piVar2;
    }
LAB_0026d8c8:
    piVar5 = piVar5 + 1;
  } while ((int *)(param_1 + 0x10) != piVar5);
LAB_0026d8ce:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
