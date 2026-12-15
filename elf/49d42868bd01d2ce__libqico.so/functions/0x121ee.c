// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00011ebc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000121ee
// 地址：0x121ee
// 组件：libqico.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000121ee(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    uVar4 = param_2 * 0x10;
    uVar5 = *(uint *)(param_1 + 0x18) + 6;
    iVar2 = (**(code **)(*piVar1 + 0x44))
                      (piVar1,*(code **)(*piVar1 + 0x44),uVar5 + uVar4,
                       *(int *)(param_1 + 0x1c) + (uint)(0xfffffff9 < *(uint *)(param_1 + 0x18)) +
                       ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4));
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
      uVar3 = FUN_00011ebc(*(int *)(param_1 + 0x14),param_3);
      return uVar3;
    }
  }
  return 0;
}
