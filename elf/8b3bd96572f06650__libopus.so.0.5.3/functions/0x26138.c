// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00026138
// 地址：0x26138
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00026138(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;

  if (0 < param_4) {
    piVar9 = param_1;
    do {
      iVar8 = 0;
      if (0 < param_5) {
        iVar7 = 0;
        do {
          pbVar1 = (byte *)(param_3 + iVar7);
          pbVar2 = (byte *)(param_3 + 1 + iVar7);
          iVar3 = iVar7 * 2;
          iVar4 = iVar7 * 2;
          iVar7 = iVar7 + 2;
          sVar6 = *(short *)(param_2 + iVar3) + (ushort)*pbVar1 * -0x80;
          sVar5 = *(short *)(param_2 + 2 + iVar4) + (ushort)*pbVar2 * -0x80;
          iVar8 = iVar8 + ((int)sVar5 * (int)sVar5 + (int)sVar6 * (int)sVar6 >> 4);
        } while (iVar7 < param_5);
        param_3 = param_3 + (param_5 - 1U & 0xfffffffe) + 2;
      }
      piVar10 = piVar9 + 1;
      *piVar9 = iVar8;
      piVar9 = piVar10;
    } while (param_1 + param_4 != piVar10);
  }
  return;
}
