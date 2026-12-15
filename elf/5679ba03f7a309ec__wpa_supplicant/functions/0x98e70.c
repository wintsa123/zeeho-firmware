// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00098e70
// 地址：0x98e70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_00098e70(int *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (*(int *)(*param_1 + 0x46c) != 0) {
    iVar5 = *(int *)(*param_1 + 0x468);
    iVar4 = param_1[1];
    if ((*(int *)(iVar4 + 0x120) != 0) && (*(int *)(iVar4 + 300) != 0)) {
      iVar5 = iVar5 + 1;
    }
    if ((*(int *)(iVar4 + 0x138) != 0) && (*(int *)(iVar4 + 0x13c) != 0)) {
      iVar5 = iVar5 + 1;
    }
    if (((*(int *)(param_1[2] + 0x574) == 1) || (iVar4 = FUN_0008b0f4(), iVar4 == 2)) &&
       (*(int *)(param_1[2] + 0x574) != 3)) {
      bVar7 = (*(uint *)(param_1[2] + 0x180) & 0xc00) != 0;
      if (bVar7) {
        iVar5 = iVar5 + 1;
      }
    }
    else {
      bVar7 = false;
    }
    if (8 < iVar5) {
      *param_2 = 0x32;
      param_2[1] = (char)iVar5 - 8;
      iVar4 = 0;
      pbVar2 = param_2 + 2;
      while( true ) {
        pbVar3 = pbVar2;
        if ((*(int *)(*param_1 + 0x468) <= iVar4) || (iVar4 == iVar5)) break;
        iVar4 = iVar4 + 1;
        pbVar2 = pbVar3;
        if (8 < iVar4) {
          iVar6 = iVar4 * 8 + -8;
          bVar1 = (byte)(*(int *)(*(int *)(*param_1 + 0x46c) + iVar6) / 5);
          *pbVar3 = bVar1;
          pbVar2 = pbVar3 + 1;
          if (*(int *)(iVar6 + *(int *)(*param_1 + 0x46c) + 4) << 0x1f < 0) {
            *pbVar3 = bVar1 | 0x80;
          }
        }
      }
      pbVar2 = pbVar3;
      if (((*(int *)(param_1[1] + 0x120) != 0) && (*(int *)(param_1[1] + 300) != 0)) &&
         (iVar4 = iVar4 + 1, 8 < iVar4)) {
        pbVar2 = pbVar3 + 1;
        *pbVar3 = 0xff;
      }
      if (((*(int *)(param_1[1] + 0x138) == 0) || (*(int *)(param_1[1] + 0x13c) == 0)) ||
         (iVar4 = iVar4 + 1, iVar4 < 9)) {
        if (!bVar7) {
          return pbVar2;
        }
        if (iVar4 < 8) {
          return pbVar2;
        }
      }
      else {
        pbVar3 = pbVar2 + 1;
        *pbVar2 = 0xfe;
        pbVar2 = pbVar3;
        if (!bVar7) {
          return pbVar3;
        }
      }
      *pbVar2 = 0xfb;
      return pbVar2 + 1;
    }
  }
  return param_2;
}
