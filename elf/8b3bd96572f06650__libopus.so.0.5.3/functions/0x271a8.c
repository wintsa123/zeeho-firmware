// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，操作全局量 DAT_0003b5a0、DAT_0003b580，根据条件分支处理，包含循环遍历。
// 名称：FUN_000271a8
// 地址：0x271a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_000271a8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (param_2 < 5000) {
    param_2 = 5000;
  }
  if (79999 < param_2) {
    param_2 = 80000;
  }
  if (*(int *)(param_1 + 0x1218) != param_2) {
    *(int *)(param_1 + 0x1218) = param_2;
    if (*(int *)(param_1 + 0x11f8) == 8) {
      piVar5 = (int *)&DAT_0003b5a0;
    }
    else if (*(int *)(param_1 + 0x11f8) == 0xc) {
      piVar5 = (int *)&DAT_0003b580;
    }
    else {
      piVar5 = &DAT_0003b560;
    }
    iVar4 = 1;
    piVar3 = piVar5;
    if (*(int *)(param_1 + 0x11fc) == 2) {
      param_2 = param_2 + -0x898;
    }
    do {
      piVar3 = piVar3 + 1;
      if (param_2 <= *piVar3) {
        sVar1 = (&DAT_0003b550)[iVar4 + -1];
        iVar2 = FUN_00036c28((param_2 - piVar5[iVar4 + 0x3fffffff]) * 0x40,
                             *piVar3 - piVar5[iVar4 + 0x3fffffff]);
        *(int *)(param_1 + 0x128c) =
             ((int)(short)(&DAT_0003b550)[iVar4] - (int)sVar1) * iVar2 + sVar1 * 0x40;
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
  }
  return 0;
}
