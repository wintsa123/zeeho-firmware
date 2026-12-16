// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad2bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00031658
// 地址：0x31658
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00031658(int param_1)

{
  undefined4 uVar1;
  int extraout_r1;
  int *piVar2;

  if ((((*(int *)(param_1 + 8) < 0x830) || (piVar2 = *(int **)(param_1 + 4), *piVar2 != 1)) ||
      (100000 < (uint)piVar2[2])) ||
     (((8 < (uint)piVar2[3] || (piVar2[4] != 0x830)) ||
      ((*(int *)((int)piVar2 + 0x15) == 0 || (*(short *)((int)piVar2 + 0x19) != 0x830)))))) {
    return 0;
  }
  FUN_000ad2bc(piVar2[0xc]);
  if (extraout_r1 == 0) {
    uVar1 = 0x32;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
