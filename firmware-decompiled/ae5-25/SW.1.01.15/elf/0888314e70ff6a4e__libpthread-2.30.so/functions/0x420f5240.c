// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __getpid、FUN_420ffc30、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420f529e，根据条件分支处理，包含循环遍历。
// 名称：FUN_420f5240
// 地址：0x420f5240
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_420f5240(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;

  if (-1 < *(int *)(param_2 + 0x84) << 0x19) {
    return 0;
  }
  uVar1 = __getpid();
  uVar2 = FUN_420ffc30(uVar1,*(undefined4 *)(param_2 + 0x68),0x21);
  if (uVar2 < 0xfffff001) {
    piVar3 = (int *)(param_1 + 0x10);
    do {
      do {
        ExclusiveAccess(piVar3);
        bVar4 = *piVar3 == *(int *)(param_1 + 0x10);
        if (!bVar4) goto LAB_420f529e;
        bVar4 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar4);
      *piVar3 = *(int *)(param_1 + 0x10) + 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420f529e:
    } while (!bVar4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
