// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x271。
// 名称：FUN_000228ac
// 地址：0x228ac
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000228ac(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar9;
  uint uVar10;

  uVar10 = param_2 & 7;
  bVar1 = param_1[param_2 >> 3];
  pbVar9 = param_1 + (param_2 >> 3);
  iVar4 = 0;
  pbVar8 = param_1;
  do {
    pbVar7 = pbVar8 + 1;
    for (uVar6 = ((int)(char)(0xff >> uVar10) & (uint)*pbVar8 ^ (int)(uint)bVar1 >> uVar10) & 0xff;
        uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar4 = iVar4 + (uVar6 & 1);
    }
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar9;
    bVar3 = (byte)(0xff >> (8 - uVar10 & 0xff)) & bVar1;
    bVar2 = (byte)((int)(uint)*pbVar8 >> (8 - uVar10 & 0xff));
    uVar6 = (uint)(bVar2 ^ bVar3);
    if (bVar2 != bVar3) {
      do {
        uVar5 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        iVar4 = iVar4 + uVar5;
      } while (uVar6 != 0);
    }
    pbVar8 = pbVar7;
  } while (pbVar7 != param_1 + 0x271);
  return iVar4;
}
