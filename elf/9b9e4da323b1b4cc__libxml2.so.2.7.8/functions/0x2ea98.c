// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d64d0、LAB_0002ead4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ea98
// 地址：0x2ea98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002ea98(byte *param_1,int *param_2,ushort *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ushort *puVar9;
  ushort *puVar10;

  pbVar8 = param_1 + *param_2;
  uVar3 = *param_4;
  uVar4 = uVar3 & 1;
  if ((int)uVar3 < 0) {
    uVar4 = -uVar4;
  }
  if (uVar4 == 1) {
    *param_4 = uVar3 - 1;
  }
  iVar2 = DAT_000d64d0;
  puVar9 = (ushort *)((*param_4 - ((int)*param_4 >> 0x1f) & 0xfffffffe) + (int)param_3);
  pbVar7 = param_1;
  puVar5 = param_3;
LAB_0002ead4:
  do {
    if (puVar9 <= puVar5) {
LAB_0002eb20:
      *param_2 = (int)pbVar7 - (int)param_1;
      *param_4 = (int)puVar5 - (int)param_3;
      return *param_2;
    }
    puVar10 = puVar5 + 1;
    uVar4 = (uint)*puVar5;
    if (iVar2 != 0) {
      uVar4 = (uVar4 & 0xff) << 8 | (uint)(*puVar5 >> 8);
    }
    if ((uVar4 & 0xfc00) == 0xd800) {
      if (puVar9 <= puVar10) {
LAB_0002eaf6:
        *param_2 = (int)pbVar7 - (int)param_1;
        *param_4 = (int)puVar5 - (int)param_3;
        return -2;
      }
      if (iVar2 == 0) {
        uVar3 = (uint)puVar5[1];
      }
      else {
        uVar3 = (puVar5[1] & 0xff) << 8 | (uint)(puVar5[1] >> 8);
      }
      if ((uVar3 & 0xfc00) != 0xdc00) goto LAB_0002eaf6;
      if (pbVar8 <= pbVar7) goto LAB_0002eb20;
      uVar4 = ((uVar4 & 0x3ff) << 10 | uVar3 & 0x3ff) + 0x10000;
      puVar10 = puVar5 + 2;
      *pbVar7 = (byte)(uVar4 >> 0x12) | 0xf0;
      uVar3 = 0xc;
      pbVar6 = pbVar7 + 1;
    }
    else {
      if (pbVar8 <= pbVar7) goto LAB_0002eb20;
      pbVar6 = pbVar7 + 1;
      if (uVar4 < 0x80) {
        *pbVar7 = (byte)uVar4;
        pbVar7 = pbVar6;
        puVar5 = puVar10;
        goto LAB_0002ead4;
      }
      if (uVar4 < 0x800) {
        *pbVar7 = (byte)(uVar4 >> 6) | 0xc0;
        uVar3 = 0;
      }
      else {
        *pbVar7 = (byte)(uVar4 >> 0xc) | 0xe0;
        uVar3 = 6;
      }
    }
    do {
      pbVar7 = pbVar6;
      puVar5 = puVar10;
      if (pbVar8 <= pbVar6) break;
      uVar1 = uVar3 & 0xff;
      uVar3 = uVar3 - 6;
      pbVar7 = pbVar6 + 1;
      *pbVar6 = (byte)(uVar4 >> uVar1) & 0x3f | 0x80;
      pbVar6 = pbVar7;
    } while (-1 < (int)uVar3);
  } while( true );
}
