// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0xfffffc00、0x3ff。
// 名称：FUN_0001bf0c
// 地址：0x1bf0c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001bf0c(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int *piVar7;
  int *piVar6;

  if (0 < param_5) {
    iVar4 = 0;
    do {
      if (param_2 < 1) {
        uVar1 = 0;
      }
      else {
        psVar5 = (short *)(param_1 + -2);
        iVar2 = 0x10000;
        piVar6 = param_3;
        do {
          piVar7 = piVar6 + 1;
          psVar5 = psVar5 + 1;
          iVar2 = (int)*(short *)(*piVar6 + iVar4) * (int)*psVar5 + iVar2;
          piVar6 = piVar7;
        } while (piVar7 != param_3 + param_2);
        uVar3 = iVar2 >> 0x11;
        if ((uVar3 & 0xfffffc00) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f & 0x3ff;
        }
        uVar1 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
      }
      *(ushort *)(param_4 + iVar4) = uVar1;
      iVar4 = iVar4 + 2;
    } while (param_5 * 2 != iVar4);
  }
  return;
}
