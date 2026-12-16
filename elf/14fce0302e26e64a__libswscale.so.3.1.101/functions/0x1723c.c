// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fff。
// 名称：FUN_0001723c
// 地址：0x1723c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001723c(short *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;

  uVar7 = param_5 + 7 >> 3;
  if ((int)uVar7 < 1) {
    uVar4 = 0;
  }
  else {
    pbVar6 = (byte *)(param_2 + -1);
    pbVar8 = pbVar6 + uVar7;
    psVar2 = param_1;
    do {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar4 = (uint)bVar1;
      *psVar2 = (short)((int)uVar4 >> 7) * 0x3fff;
      psVar2[2] = (short)((int)(uVar4 << 0x1a) >> 0x1f) * -0x3fff;
      psVar2[1] = (short)((int)(uVar4 << 0x19) >> 0x1f) * -0x3fff;
      psVar2[3] = (short)((int)(uVar4 << 0x1b) >> 0x1f) * -0x3fff;
      psVar2[4] = (short)((int)(uVar4 << 0x1c) >> 0x1f) * -0x3fff;
      psVar2[5] = (short)((int)(uVar4 << 0x1d) >> 0x1f) * -0x3fff;
      psVar2[6] = (short)((int)(uVar4 << 0x1e) >> 0x1f) * -0x3fff;
      psVar2[7] = (bVar1 & 1) * 0x3fff;
      psVar2 = psVar2 + 8;
    } while (pbVar8 != pbVar6);
    uVar4 = uVar7;
  }
  uVar7 = uVar7 & 7;
  if (uVar7 != 0) {
    uVar3 = (uint)*(byte *)(param_2 + uVar4);
    iVar5 = uVar4 * 8;
    param_1[uVar4 * 8] = (short)((int)uVar3 >> 7) * 0x3fff;
    if ((((uVar7 != 1) &&
         (param_1[iVar5 + 1] = (short)((int)(uVar3 << 0x19) >> 0x1f) * -0x3fff, uVar7 != 2)) &&
        (param_1[iVar5 + 2] = (short)((int)(uVar3 << 0x1a) >> 0x1f) * -0x3fff, uVar7 != 3)) &&
       (((param_1[iVar5 + 3] = (short)((int)(uVar3 << 0x1b) >> 0x1f) * -0x3fff, uVar7 != 4 &&
         (param_1[iVar5 + 4] = (short)((int)(uVar3 << 0x1c) >> 0x1f) * -0x3fff, uVar7 != 5)) &&
        (param_1[iVar5 + 5] = (short)((int)(uVar3 << 0x1d) >> 0x1f) * -0x3fff, uVar7 == 7)))) {
      param_1[iVar5 + 6] = (short)((int)(uVar3 << 0x1e) >> 0x1f) * -0x3fff;
    }
  }
  return;
}
