// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011e20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000121a0
// 地址：0x121a0
// 组件：libqico.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000121a0(int param_1)

{
  int iVar1;
  undefined8 uVar2;

  if ((*(int **)(param_1 + 0x14) != (int *)0x0) && (*(char *)(param_1 + 0x20) == '\0')) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x3c))();
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    if (((*(int *)(param_1 + 0x14) != 0) &&
        (iVar1 = FUN_00011e20(*(int *)(param_1 + 0x14),param_1 + 0x24), iVar1 != 0)) &&
       ((*(short *)(param_1 + 0x24) == 0 || (*(short *)(param_1 + 0x26) == 1)))) {
      *(undefined1 *)(param_1 + 0x20) = 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x20);
}
