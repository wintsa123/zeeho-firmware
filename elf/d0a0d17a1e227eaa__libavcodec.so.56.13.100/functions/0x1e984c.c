// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001e984c
// 地址：0x1e984c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e984c(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;

  pbVar6 = param_1 + -param_2;
  pbVar7 = pbVar6 + -param_2;
  pbVar3 = pbVar6 + param_2 * 2;
  iVar9 = 0;
  while( true ) {
    iVar12 = *(int *)(param_3 + iVar9 * 4);
    if (0 < iVar12) {
      iVar5 = -iVar12;
      uVar11 = (uint)*param_1;
      cVar1 = *(char *)(param_4 + iVar9);
      iVar4 = (int)((((uint)*pbVar7 + (uVar11 - *pbVar6) * 4) - (uint)*pbVar3) + 4) >> 3;
      cVar2 = *(char *)(param_5 + iVar9);
      if (-iVar4 == iVar12 || iVar5 < iVar4) {
        if (iVar12 <= iVar4) {
          iVar4 = iVar12;
        }
      }
      else {
        iVar4 = iVar5;
      }
      if (cVar1 == '\0') {
        uVar8 = (uint)*pbVar6 + iVar4;
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f;
        }
        *pbVar6 = (byte)uVar8;
      }
      if (cVar2 == '\0') {
        if ((uVar11 - iVar4 & 0xffffff00) == 0) {
          bVar10 = (byte)(uVar11 - iVar4);
        }
        else {
          bVar10 = (byte)((int)(iVar4 - uVar11) >> 0x1f);
        }
        *param_1 = bVar10;
      }
      uVar11 = (uint)param_1[1];
      iVar4 = (int)((((uint)pbVar7[1] + (uVar11 - pbVar6[1]) * 4) - (uint)pbVar3[1]) + 4) >> 3;
      if (-iVar4 == iVar12 || iVar5 < iVar4) {
        if (iVar12 <= iVar4) {
          iVar4 = iVar12;
        }
      }
      else {
        iVar4 = iVar5;
      }
      if (cVar1 == '\0') {
        uVar8 = (uint)pbVar6[1] + iVar4;
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f;
        }
        pbVar6[1] = (byte)uVar8;
      }
      if (cVar2 == '\0') {
        if ((uVar11 - iVar4 & 0xffffff00) == 0) {
          bVar10 = (byte)(uVar11 - iVar4);
        }
        else {
          bVar10 = (byte)((int)(iVar4 - uVar11) >> 0x1f);
        }
        param_1[1] = bVar10;
      }
      uVar11 = (uint)param_1[2];
      iVar4 = (int)((((uint)pbVar7[2] + (uVar11 - pbVar6[2]) * 4) - (uint)pbVar3[2]) + 4) >> 3;
      if (-iVar4 == iVar12 || iVar5 < iVar4) {
        if (iVar12 <= iVar4) {
          iVar4 = iVar12;
        }
      }
      else {
        iVar4 = iVar5;
      }
      if (cVar1 == '\0') {
        uVar8 = (uint)pbVar6[2] + iVar4;
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f;
        }
        pbVar6[2] = (byte)uVar8;
      }
      if (cVar2 == '\0') {
        if ((uVar11 - iVar4 & 0xffffff00) == 0) {
          bVar10 = (byte)(uVar11 - iVar4);
        }
        else {
          bVar10 = (byte)((int)(iVar4 - uVar11) >> 0x1f);
        }
        param_1[2] = bVar10;
      }
      uVar11 = (uint)param_1[3];
      iVar4 = (int)((((uint)pbVar7[3] + (uVar11 - pbVar6[3]) * 4) - (uint)pbVar3[3]) + 4) >> 3;
      if ((-iVar4 == iVar12 || iVar5 < iVar4) && (iVar5 = iVar12, iVar4 <= iVar12)) {
        iVar5 = iVar4;
      }
      if (cVar1 == '\0') {
        uVar8 = (uint)pbVar6[3] + iVar5;
        if ((uVar8 & 0xffffff00) != 0) {
          uVar8 = (int)-uVar8 >> 0x1f;
        }
        pbVar6[3] = (byte)uVar8;
      }
      if (cVar2 == '\0') {
        if ((uVar11 - iVar5 & 0xffffff00) == 0) {
          bVar10 = (byte)(uVar11 - iVar5);
        }
        else {
          bVar10 = (byte)((int)(iVar5 - uVar11) >> 0x1f);
        }
        param_1[3] = bVar10;
      }
    }
    pbVar6 = pbVar6 + 4;
    pbVar7 = pbVar7 + 4;
    pbVar3 = pbVar3 + 4;
    if (iVar9 != 0) break;
    iVar9 = 1;
    param_1 = param_1 + 4;
  }
  return;
}
