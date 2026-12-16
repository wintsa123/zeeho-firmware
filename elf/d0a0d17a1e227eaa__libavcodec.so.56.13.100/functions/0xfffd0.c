// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000fffd0
// 地址：0xfffd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fffd0(int *param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *local_2c;

  if (param_3 < param_5 + -1) {
    piVar3 = param_1 + param_3;
    piVar5 = param_1 + 1;
    iVar13 = param_3;
    do {
      iVar4 = *param_2;
      iVar1 = piVar5[-1];
      iVar6 = 0;
      if (param_3 < 2) {
        iVar9 = 8;
        iVar12 = 0;
        iVar11 = 4;
      }
      else {
        iVar12 = 0;
        piVar7 = piVar5;
        piVar10 = param_2;
        do {
          iVar12 = iVar1 * iVar4 + iVar12;
          piVar8 = piVar7 + 1;
          iVar1 = *piVar7;
          iVar6 = iVar4 * iVar1 + iVar6;
          piVar10 = piVar10 + 1;
          iVar4 = *piVar10;
          piVar7 = piVar8;
        } while (piVar3 != piVar8);
        iVar9 = param_3 * 4 + 4;
        iVar11 = param_3 * 4;
      }
      iVar13 = iVar13 + 2;
      piVar3 = piVar3 + 2;
      iVar1 = *(int *)((int)piVar5 + iVar11 + -4) + (iVar1 * iVar4 + iVar12 >> (param_4 & 0xff));
      *(int *)((int)piVar5 + iVar11 + -4) = iVar1;
      *(int *)((int)piVar5 + iVar9 + -4) =
           (iVar4 * iVar1 + iVar6 >> (param_4 & 0xff)) + *(int *)((int)piVar5 + iVar9 + -4);
      piVar5 = piVar5 + 2;
    } while (iVar13 < param_5 + -1);
    uVar2 = (uint)((param_5 + -2) - param_3) >> 1;
    local_2c = param_1 + (uVar2 + 1) * 2;
    iVar13 = param_3 + 2 + uVar2 * 2;
  }
  else {
    iVar13 = param_3;
    local_2c = param_1;
  }
  if (iVar13 < param_5) {
    if (param_3 < 1) {
      iVar13 = 0;
    }
    else {
      piVar5 = local_2c + -1;
      iVar13 = 0;
      piVar3 = param_2;
      do {
        piVar10 = piVar3 + 1;
        piVar5 = piVar5 + 1;
        iVar13 = *piVar5 * *piVar3 + iVar13;
        piVar3 = piVar10;
      } while (piVar10 != param_2 + param_3);
      iVar13 = iVar13 >> (param_4 & 0xff);
      local_2c = local_2c + param_3;
    }
    *local_2c = iVar13 + *local_2c;
  }
  return;
}
