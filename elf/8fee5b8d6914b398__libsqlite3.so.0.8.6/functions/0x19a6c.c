// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019a6c
// 地址：0x19a6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00019a6c(byte *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  bVar1 = *param_1;
  if (-1 < (int)((uint)bVar1 << 0x18)) {
    *param_2 = (uint)bVar1;
    param_2[1] = 0;
    return 1;
  }
  uVar3 = bVar1 & 0x7f;
  uVar4 = (uint)param_1[1] << 7;
  if ((uVar4 & 0x4000) == 0) {
    *param_2 = uVar3 | uVar4;
    param_2[1] = 0;
    return 2;
  }
  uVar3 = uVar3 | uVar4 & 0x3fff;
  uVar4 = (uint)param_1[2] << 0xe;
  if ((uVar4 & 0x200000) == 0) {
    *param_2 = uVar3 | uVar4;
    param_2[1] = 0;
    return 3;
  }
  uVar3 = uVar3 | uVar4 & 0x1fffff;
  uVar4 = (uint)param_1[3] << 0x15;
  if ((uVar4 & 0x10000000) == 0) {
    *param_2 = uVar3 | uVar4;
    param_2[1] = 0;
    iVar2 = 4;
  }
  else {
    uVar3 = uVar3 | uVar4 & 0xfffffff;
    uVar5 = 0x1c;
    uVar4 = 0;
    pbVar7 = param_1 + 4;
    do {
      pbVar6 = pbVar7 + 1;
      uVar8 = *pbVar7 & 0x7f;
      uVar9 = uVar8 << (uVar5 & 0xff);
      bVar10 = CARRY4(uVar3,uVar9);
      uVar3 = uVar3 + uVar9;
      uVar4 = uVar4 + (0 << (uVar5 & 0xff) | uVar8 << (uVar5 - 0x20 & 0xff) |
                      uVar8 >> (0x20 - uVar5 & 0xff)) + (uint)bVar10;
      uVar5 = uVar5 + 7;
      if ((*pbVar7 & 0x80) == 0) break;
      pbVar7 = pbVar6;
    } while (uVar5 != 0x46);
    iVar2 = (int)pbVar6 - (int)param_1;
    *param_2 = uVar3;
    param_2[1] = uVar4;
  }
  return iVar2;
}
