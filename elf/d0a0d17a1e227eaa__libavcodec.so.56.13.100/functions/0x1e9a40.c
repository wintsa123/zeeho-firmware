// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001e9a40
// 地址：0x1e9a40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e9a40(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;

  iVar10 = 0;
  while( true ) {
    iVar9 = *(int *)(param_3 + iVar10 * 4);
    if (iVar9 < 1) {
      param_1 = param_1 + param_2 * 4;
    }
    else {
      iVar6 = -iVar9;
      uVar8 = (uint)*param_1;
      cVar1 = *(char *)(param_4 + iVar10);
      iVar4 = (int)((((uint)param_1[-2] + (uVar8 - param_1[-1]) * 4) - (uint)param_1[1]) + 4) >> 3;
      cVar2 = *(char *)(param_5 + iVar10);
      if (-iVar4 == iVar9 || iVar6 < iVar4) {
        if (iVar9 <= iVar4) {
          iVar4 = iVar9;
        }
      }
      else {
        iVar4 = iVar6;
      }
      if (cVar1 == '\0') {
        uVar7 = (uint)param_1[-1] + iVar4;
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        param_1[-1] = (byte)uVar7;
      }
      if (cVar2 == '\0') {
        if ((uVar8 - iVar4 & 0xffffff00) == 0) {
          *param_1 = (byte)(uVar8 - iVar4);
        }
        else {
          *param_1 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
        }
      }
      pbVar5 = param_1 + param_2;
      uVar8 = (uint)param_1[param_2];
      iVar4 = (int)((((uint)pbVar5[-2] + (uVar8 - pbVar5[-1]) * 4) - (uint)pbVar5[1]) + 4) >> 3;
      if (-iVar4 == iVar9 || iVar6 < iVar4) {
        if (iVar9 <= iVar4) {
          iVar4 = iVar9;
        }
      }
      else {
        iVar4 = iVar6;
      }
      if (cVar1 == '\0') {
        uVar7 = (uint)pbVar5[-1] + iVar4;
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        pbVar5[-1] = (byte)uVar7;
      }
      if (cVar2 == '\0') {
        if ((uVar8 - iVar4 & 0xffffff00) == 0) {
          *pbVar5 = (byte)(uVar8 - iVar4);
        }
        else {
          *pbVar5 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
        }
      }
      uVar8 = (uint)pbVar5[param_2];
      iVar4 = (int)((((uint)pbVar5[param_2 + -2] + (uVar8 - pbVar5[param_2 + -1]) * 4) -
                    (uint)pbVar5[param_2 + 1]) + 4) >> 3;
      if (-iVar4 == iVar9 || iVar6 < iVar4) {
        if (iVar9 <= iVar4) {
          iVar4 = iVar9;
        }
      }
      else {
        iVar4 = iVar6;
      }
      if (cVar1 == '\0') {
        uVar7 = (uint)pbVar5[param_2 + -1] + iVar4;
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        pbVar5[param_2 + -1] = (byte)uVar7;
      }
      if (cVar2 == '\0') {
        if ((uVar8 - iVar4 & 0xffffff00) == 0) {
          bVar11 = (byte)(uVar8 - iVar4);
        }
        else {
          bVar11 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
        }
        pbVar5[param_2] = bVar11;
      }
      iVar3 = param_2 * 2;
      uVar8 = (uint)pbVar5[param_2 * 2];
      iVar4 = (int)((((uint)pbVar5[iVar3 + -2] + (uVar8 - pbVar5[iVar3 + -1]) * 4) -
                    (uint)pbVar5[iVar3 + 1]) + 4) >> 3;
      if ((-iVar4 == iVar9 || iVar6 < iVar4) && (iVar6 = iVar9, iVar4 <= iVar9)) {
        iVar6 = iVar4;
      }
      if (cVar1 == '\0') {
        uVar7 = (uint)pbVar5[iVar3 + -1] + iVar6;
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        pbVar5[iVar3 + -1] = (byte)uVar7;
      }
      if (cVar2 == '\0') {
        if ((uVar8 - iVar6 & 0xffffff00) == 0) {
          bVar11 = (byte)(uVar8 - iVar6);
        }
        else {
          bVar11 = (byte)((int)(iVar6 - uVar8) >> 0x1f);
        }
        pbVar5[param_2 * 2] = bVar11;
      }
      param_1 = pbVar5 + param_2 * 3;
    }
    if (iVar10 != 0) break;
    iVar10 = 1;
  }
  return;
}
