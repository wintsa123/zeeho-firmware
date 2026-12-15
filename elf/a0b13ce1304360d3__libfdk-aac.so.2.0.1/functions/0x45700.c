// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b7c28、LAB_00045770，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045700
// 地址：0x45700
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00045700(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = param_4;
  if (param_4 < param_5) {
    piVar1 = (int *)(param_1 + param_4 * 4);
    do {
      if (*piVar1 != -0x80000000) break;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (param_5 != iVar2);
  }
  iVar3 = param_4 + -1;
  if (-1 < iVar3) {
    piVar1 = (int *)(param_1 + param_4 * 4);
    do {
      piVar1 = piVar1 + -1;
      iVar5 = iVar3 * 4;
      iVar3 = iVar3 + -1;
      if (*piVar1 != -0x80000000) {
        iVar3 = (uint)(byte)(&DAT_000b7c28)
                            [*(int *)(param_2 + iVar5) - *(int *)(param_2 + iVar2 * 4)] -
                (uint)(byte)(&DAT_000b7c28)[*piVar1 - *(int *)(param_1 + iVar2 * 4)];
        goto LAB_00045770;
      }
    } while (iVar3 != -1);
  }
  iVar3 = 0;
LAB_00045770:
  iVar5 = iVar2 + 1;
  if (iVar5 < param_5) {
    do {
      iVar4 = *(int *)(param_1 + iVar5 * 4);
      if (iVar4 != -0x80000000) {
        iVar3 = iVar3 + ((uint)(byte)(&DAT_000b7c28)
                                     [*(int *)(param_2 + iVar2 * 4) - *(int *)(param_2 + iVar5 * 4)]
                        - (uint)(byte)(&DAT_000b7c28)[*(int *)(param_1 + iVar2 * 4) - iVar4]);
        iVar2 = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (param_5 != iVar5);
  }
  if (param_5 < param_3) {
    iVar5 = param_5 * 4;
    piVar1 = (int *)(param_1 + iVar5);
    do {
      param_5 = param_5 + 1;
      if (*piVar1 != -0x80000000) {
        iVar3 = iVar3 + ((uint)(byte)(&DAT_000b7c28)
                                     [*(int *)(param_2 + iVar2 * 4) - *(int *)(param_2 + iVar5)] -
                        (uint)(byte)(&DAT_000b7c28)[*(int *)(param_1 + iVar2 * 4) - *piVar1]);
        break;
      }
      iVar5 = param_5 * 4;
      piVar1 = piVar1 + 1;
    } while (param_3 != param_5);
  }
  return iVar3 << 0x11;
}
