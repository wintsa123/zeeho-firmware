// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_000168e8
// 地址：0x168e8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_000168e8(undefined4 param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;

  if (0 < param_4) {
    psVar6 = (short *)(param_3 + -2);
    uVar3 = 0;
    psVar7 = param_2;
    do {
      uVar5 = uVar3 >> 0x10;
      uVar1 = (ushort)((uVar3 & 0xffff) >> 9);
      uVar3 = uVar3 + param_8;
      psVar8 = psVar7 + 1;
      *psVar7 = (ushort)*(byte *)(param_5 + uVar5) * (uVar1 ^ 0x7f) +
                *(byte *)(param_5 + uVar5 + 1) * uVar1;
      psVar6 = psVar6 + 1;
      *psVar6 = (ushort)*(byte *)(param_6 + uVar5) * (uVar1 ^ 0x7f) +
                *(byte *)(param_6 + uVar5 + 1) * uVar1;
      psVar7 = psVar8;
    } while (param_2 + param_4 != psVar8);
  }
  iVar4 = param_8 * (param_4 + -1);
  param_7 = param_7 + -1;
  if (param_7 <= iVar4 >> 0x10) {
    param_2 = param_2 + param_4;
    iVar4 = iVar4 - param_8;
    psVar6 = (short *)(param_3 + param_4 * 2);
    do {
      iVar2 = iVar4 >> 0x10;
      iVar4 = iVar4 - param_8;
      param_2 = param_2 + -1;
      *param_2 = (ushort)*(byte *)(param_5 + param_7) << 7;
      psVar6 = psVar6 + -1;
      *psVar6 = (ushort)*(byte *)(param_6 + param_7) << 7;
    } while (param_7 <= iVar2);
  }
  return;
}
