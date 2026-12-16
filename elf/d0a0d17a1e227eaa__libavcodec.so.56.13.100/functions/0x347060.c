// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_00347060
// 地址：0x347060
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00347060(undefined4 *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,byte *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  byte *local_40;
  undefined4 local_30;
  uint local_2c [2];

  pbVar10 = (byte *)(param_2 + param_6);
  iVar1 = *(int *)(param_3 + param_5 * 4 + 0x20);
  if (0 < (int)param_8) {
    pbVar9 = pbVar10 + param_7 + -1;
    local_40 = (byte *)0x0;
    pbVar6 = (byte *)0x0;
    pbVar5 = (byte *)(*(int *)(param_3 + param_5 * 4) - iVar1);
    do {
      if (0 < param_7) {
        pbVar6 = pbVar10 + -1;
      }
      pbVar8 = pbVar5 + iVar1;
      if (0 < param_7) {
        do {
          pbVar6 = pbVar6 + 1;
          uVar3 = (uint)*pbVar6;
          if (uVar3 != 0) {
            uVar2 = param_4[2];
            uVar4 = uVar3 + uVar2;
            if ((uint)param_4[4] <= uVar3 + uVar2) {
              uVar4 = param_4[4];
            }
            uVar11 = *(uint *)(*param_4 + (uVar2 >> 3));
            param_4[2] = uVar4;
            iVar12 = (((uVar11 >> (uVar2 & 7)) << (0x20 - uVar3 & 0xff)) >> (0x20 - uVar3 & 0xff)) +
                     (1 << uVar3) + -1;
            *pbVar6 = (byte)(iVar12 * -0x80000000 >> 0x1f) ^ (byte)(iVar12 >> 1);
          }
        } while (pbVar9 != pbVar6);
      }
      if (local_40 == (byte *)0x0) {
        bVar7 = *pbVar10;
        pbVar5[iVar1] = bVar7;
        if (1 < param_7) {
          pbVar5 = pbVar8;
          pbVar6 = pbVar10;
          do {
            pbVar6 = pbVar6 + 1;
            bVar7 = bVar7 + *pbVar6;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = bVar7;
          } while (pbVar6 != pbVar9);
        }
      }
      else {
        local_30 = 0;
        local_2c[0] = (uint)*pbVar5;
        (*(code *)*param_1)(pbVar8,pbVar5,pbVar10,param_7,&local_30,local_2c);
      }
      pbVar10 = pbVar10 + param_7;
      pbVar9 = pbVar9 + param_7;
      local_40 = local_40 + 1;
      pbVar6 = param_8;
      pbVar5 = pbVar8;
    } while (local_40 != param_8);
  }
  return;
}
