// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0x3ff。
// 名称：FUN_0001bfb4
// 地址：0x1bfb4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001bfb4(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int *piVar2;
  int *piVar1;
  ushort uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;

  if (0 < param_5) {
    iVar5 = 0;
    do {
      if (param_2 < 1) {
        uVar3 = 0;
      }
      else {
        psVar6 = (short *)(param_1 + -2);
        iVar4 = 0x10000;
        piVar1 = param_3;
        do {
          piVar2 = piVar1 + 1;
          psVar6 = psVar6 + 1;
          iVar4 = (int)*(short *)(*piVar1 + iVar5) * (int)*psVar6 + iVar4;
          piVar1 = piVar2;
        } while (piVar2 != param_3 + param_2);
        if ((iVar4 >> 0x11 & 0xfffffc00U) == 0) {
          uVar3 = (ushort)(iVar4 >> 0x11);
        }
        else {
          uVar3 = (ushort)(-(iVar4 >> 0x11) >> 0x1f) & 0x3ff;
        }
      }
      *(ushort *)(param_4 + iVar5) = uVar3;
      iVar5 = iVar5 + 2;
    } while (param_5 * 2 != iVar5);
  }
  return;
}
