// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00024da6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024d40
// 地址：0x24d40
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00024d40(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  bool bVar8;

  if ((param_1[2] & 0xffff00U) != 0x10800) {
    return;
  }
  iVar2 = *param_1;
  if (param_3 == 2) {
    pbVar3 = param_2 + iVar2;
    uVar4 = 0;
    uVar5 = 6;
    pbVar1 = param_2;
    while (bVar6 = (byte)uVar4, pbVar3 != pbVar1) {
      uVar4 = (*pbVar1 & 3) << (uVar5 & 0xff) | uVar4;
      if (uVar5 == 0) {
        uVar5 = 6;
        *param_2 = (byte)uVar4;
        uVar4 = 0;
        param_2 = param_2 + 1;
      }
      else {
        uVar5 = uVar5 - 2;
      }
      pbVar1 = pbVar1 + 1;
    }
    bVar8 = uVar5 == 6;
  }
  else {
    if (param_3 != 4) {
      if (param_3 == 1) {
        pbVar3 = param_2 + iVar2;
        pbVar1 = param_2;
        do {
          uVar5 = 0;
          uVar4 = 0x80;
          pbVar7 = param_2;
          while( true ) {
            if (pbVar7 == pbVar3) {
              if (uVar4 != 0x80) {
                *pbVar1 = (byte)uVar5;
              }
              goto LAB_00024da6;
            }
            param_2 = pbVar7 + 1;
            if (*pbVar7 != 0) {
              uVar5 = uVar5 | uVar4;
            }
            if (uVar4 < 2) break;
            uVar4 = (int)uVar4 >> 1;
            pbVar7 = param_2;
          }
          *pbVar1 = (byte)uVar5;
          pbVar1 = pbVar1 + 1;
        } while( true );
      }
      goto LAB_00024da6;
    }
    pbVar3 = param_2 + iVar2;
    uVar5 = 0;
    uVar4 = 4;
    pbVar1 = param_2;
    while (bVar6 = (byte)uVar5, pbVar3 != pbVar1) {
      uVar5 = (*pbVar1 & 0xf) << (uVar4 & 0xff) | uVar5;
      if (uVar4 == 0) {
        uVar4 = 4;
        *param_2 = (byte)uVar5;
        uVar5 = 0;
        param_2 = param_2 + 1;
      }
      else {
        uVar4 = uVar4 - 4;
      }
      pbVar1 = pbVar1 + 1;
    }
    bVar8 = uVar4 == 4;
  }
  if (!bVar8) {
    *param_2 = bVar6;
  }
LAB_00024da6:
  *(char *)((int)param_1 + 9) = (char)param_3;
  bVar6 = *(char *)((int)param_1 + 10) * (char)param_3;
  *(byte *)((int)param_1 + 0xb) = bVar6;
  if (bVar6 < 8) {
    uVar4 = *param_1 * (uint)bVar6 + 7 >> 3;
  }
  else {
    uVar4 = *param_1 * (uint)(bVar6 >> 3);
  }
  param_1[1] = uVar4;
  return;
}
