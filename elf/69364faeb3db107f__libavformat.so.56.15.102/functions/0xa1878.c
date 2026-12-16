// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a1534、av_rescale_q，操作全局量 LAB_000a18b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a1878
// 地址：0xa1878
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a1878(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;
  undefined8 uVar5;

  FUN_000a1534();
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar4 = *(int **)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
    piVar2 = *(int **)(param_1 + 0x1c);
    do {
      while( true ) {
        piVar3 = piVar2 + 1;
        iVar1 = *piVar2;
        piVar2 = piVar3;
        if (*(int *)(iVar1 + 0x34) == -0x80000000 && *(int *)(iVar1 + 0x30) == 0) break;
LAB_000a18b4:
        if (piVar3 == piVar4) {
          return;
        }
      }
      if (*(int *)(param_1 + 0x424) != -0x80000000 || *(int *)(param_1 + 0x420) != 0) {
        uVar5 = av_rescale_q(*(int *)(param_1 + 0x420),*(int *)(param_1 + 0x424),1,1000000,
                             *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c));
        *(undefined8 *)(iVar1 + 0x30) = uVar5;
      }
      if (*(int *)(param_1 + 0x42c) == -0x80000000 && *(int *)(param_1 + 0x428) == 0)
      goto LAB_000a18b4;
      uVar5 = av_rescale_q(*(int *)(param_1 + 0x428),*(int *)(param_1 + 0x42c),1,1000000,
                           *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c));
      *(undefined8 *)(iVar1 + 0x38) = uVar5;
    } while (piVar3 != piVar4);
  }
  return;
}
