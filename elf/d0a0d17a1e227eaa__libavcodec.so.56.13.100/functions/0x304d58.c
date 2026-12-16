// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00304d58
// 地址：0x304d58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00304d58(byte *param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6,
            uint *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_2 * 2;
  iVar1 = param_2 * 3;
  param_3 = param_3 * 4;
  iVar2 = ((uint)param_1[iVar1 + -2] - (uint)param_1[iVar1 + -1]) +
          ((uint)param_1[-2] - (uint)param_1[-1]) +
          ((uint)param_1[param_2 + -2] - (uint)param_1[param_2 + -1]) +
          ((uint)param_1[iVar5 + -2] - (uint)param_1[iVar5 + -1]);
  iVar4 = ((uint)param_1[iVar1 + 1] - (uint)param_1[param_2 * 3]) +
          ((uint)param_1[iVar5 + 1] - (uint)param_1[param_2 * 2]) +
          ((uint)param_1[param_2 + 1] - (uint)param_1[param_2]) +
          ((uint)param_1[1] - (uint)*param_1);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  *param_6 = (uint)(iVar2 < param_3);
  *param_7 = (uint)(iVar4 < param_3);
  if (param_3 <= iVar4) {
    param_7 = (uint *)0x1;
  }
  if (iVar4 < param_3) {
    param_7 = (uint *)0x0;
  }
  if (*param_6 != 0) {
    param_7 = (uint *)0x0;
  }
  if (param_7 == (uint *)0x0) {
    if (param_5 == 0) {
      return 0;
    }
    iVar2 = ((uint)param_1[iVar1 + -2] - (uint)param_1[iVar1 + -3]) +
            ((uint)param_1[-2] - (uint)param_1[-3]) +
            ((uint)param_1[param_2 + -2] - (uint)param_1[param_2 + -3]) +
            ((uint)param_1[iVar5 + -2] - (uint)param_1[iVar5 + -3]);
    iVar5 = ((uint)param_1[iVar1 + 1] - (uint)param_1[iVar1 + 2]) +
            ((uint)param_1[iVar5 + 1] - (uint)param_1[iVar5 + 2]) +
            ((uint)param_1[1] - (uint)param_1[2]) +
            ((uint)param_1[param_2 + 1] - (uint)param_1[param_2 + 2]);
    uVar3 = 0;
    if (*param_6 != 0) {
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < param_4) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    if (iVar4 < param_3) {
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (param_4 <= iVar5) {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 0;
}
