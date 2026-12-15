// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0009f1f4
// 地址：0x9f1f4
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_0009f1f4(int param_1,byte *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  if ((param_3 != param_2) && (0 < param_5)) {
    if (param_5 < 0xff) {
      pbVar2 = param_4 + param_5;
    }
    else {
      pbVar2 = param_4 + 0xfe;
    }
    pbVar3 = (byte *)0xffffffff;
    pbVar7 = param_4;
    pbVar5 = param_3;
    for (iVar8 = 0; iVar8 < (int)param_2 - param_1; iVar8 = iVar8 + 2) {
      bVar1 = *pbVar5;
      if ((bVar1 & 0xc0) == 0) {
        if (bVar1 == 0) {
          *pbVar7 = bVar1;
          if ((int)pbVar3 < 0) {
            return pbVar5 + (1 - (int)param_3);
          }
          return pbVar3;
        }
        pbVar4 = param_4;
        if (pbVar7 != param_4) {
          *pbVar7 = 0x2e;
          pbVar4 = pbVar7 + 1;
        }
        pbVar6 = pbVar5 + 1;
        uVar9 = (uint)*pbVar5;
        if ((int)param_2 - (int)pbVar6 <= (int)uVar9) {
          return (byte *)0xffffffff;
        }
        if ((int)pbVar2 - (int)pbVar4 <= (int)uVar9) {
          return (byte *)0xffffffff;
        }
        pbVar7 = pbVar4 + -1;
        pbVar5 = pbVar6;
        uVar10 = uVar9;
        while (bVar11 = uVar10 != 0, uVar10 = uVar10 - 1, bVar11) {
          pbVar7 = pbVar7 + 1;
          *pbVar7 = *pbVar5;
          pbVar5 = pbVar5 + 1;
        }
        pbVar7 = pbVar4 + uVar9;
        pbVar5 = pbVar6 + uVar9;
      }
      else {
        if (param_2 == pbVar5 + 1) {
          return (byte *)0xffffffff;
        }
        pbVar4 = pbVar5 + 1;
        if ((int)pbVar3 < 0) {
          pbVar5 = pbVar5 + 2;
        }
        uVar9 = (bVar1 & 0x3f) << 8 | (uint)*pbVar4;
        if ((int)pbVar3 < 0) {
          pbVar3 = pbVar5 + -(int)param_3;
        }
        if ((int)param_2 - param_1 <= (int)uVar9) {
          return (byte *)0xffffffff;
        }
        pbVar5 = (byte *)(param_1 + uVar9);
      }
    }
  }
  return (byte *)0xffffffff;
}
