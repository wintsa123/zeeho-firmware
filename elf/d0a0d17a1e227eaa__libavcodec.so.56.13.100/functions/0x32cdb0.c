// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_0032cdb0
// 地址：0x32cdb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0032cdb0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_3 < 2) {
    return;
  }
  if (param_2 == 1) {
    piVar2 = param_1 + 1;
    iVar3 = *param_1;
    iVar4 = param_3 + -1 >> 1;
    if (iVar4 != 0) {
      iVar5 = 0;
      piVar1 = param_1 + 3;
      do {
        iVar6 = piVar1[-2];
        iVar5 = iVar5 + 1;
        piVar1[-2] = iVar3 + iVar6;
        iVar3 = iVar3 + iVar6 + piVar1[-1];
        piVar1[-1] = iVar3;
        piVar1 = piVar1 + 2;
      } while (iVar5 != iVar4);
      piVar2 = piVar2 + iVar5 * 2;
    }
    if ((param_3 + -1) * -0x80000000 < 0) {
      *piVar2 = iVar3 + *piVar2;
      return;
    }
  }
  else if (param_2 == 2) {
    iVar3 = param_1[1];
    iVar4 = *param_1 + iVar3;
    param_1[1] = iVar4;
    if (param_3 != 2) {
      piVar2 = param_1 + 2;
      iVar5 = param_3 + -2 >> 1;
      if (iVar5 != 0) {
        iVar6 = 0;
        piVar1 = param_1 + 4;
        do {
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + iVar3 + piVar1[-2];
          iVar3 = iVar3 + piVar1[-2] + piVar1[-1];
          piVar1[-2] = iVar4;
          iVar4 = iVar4 + iVar3;
          piVar1[-1] = iVar4;
          piVar1 = piVar1 + 2;
        } while (iVar6 != iVar5);
        piVar2 = piVar2 + iVar6 * 2;
      }
      if (param_3 << 0x1f < 0) {
        *piVar2 = iVar4 + iVar3 + *piVar2;
      }
    }
  }
  else if (param_2 == 3) {
    iVar3 = param_1[1];
    iVar4 = *param_1 + iVar3;
    param_1[1] = iVar4;
    if (param_3 != 2) {
      iVar5 = param_1[2];
      iVar3 = iVar3 + iVar5;
      iVar4 = iVar4 + iVar3;
      if (param_3 != 3) {
        iVar6 = 0;
        piVar2 = param_1 + 3;
        do {
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + *piVar2;
          iVar3 = iVar3 + iVar5;
          iVar4 = iVar4 + iVar3;
          *piVar2 = iVar4;
          piVar2 = piVar2 + 1;
        } while (iVar6 != param_3 + -3);
      }
    }
  }
  return;
}
