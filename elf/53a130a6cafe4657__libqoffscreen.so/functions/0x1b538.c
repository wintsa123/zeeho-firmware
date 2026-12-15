// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat、FT_Set_Char_Size，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b538
// 地址：0x1b538
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b538(int *param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  int iVar12;

  fVar11 = *(float *)(param_2 + 0x10) * 64.0;
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f;
  if (SUB41(uVar6 >> 0x1f,0) == NAN(fVar11)) {
    iVar12 = (int)(fVar11 + 0.5);
  }
  else {
    fVar10 = (float)VectorSignedToFloat((int)(fVar11 - 1.0),(byte)(uVar6 >> 0x16) & 3);
    iVar12 = (int)((fVar11 - fVar10) + 0.5) + (int)(fVar11 - 1.0);
  }
  *param_4 = iVar12;
  iVar1 = *param_1;
  iVar12 = iVar12 * ((*(ushort *)(param_2 + 0x18) & 0x3fff) >> 2);
  uVar6 = *(uint *)(iVar1 + 8);
  iVar2 = iVar12 / 100;
  *param_3 = iVar2;
  *param_5 = 0;
  if ((uVar6 & 1) == 0) {
    iVar5 = 1;
    iVar12 = 0;
    while( true ) {
      iVar9 = *(int *)(iVar1 + 0x20) + iVar12 * 0x10;
      if (*(int *)(iVar1 + 0x1c) <= iVar5) break;
      iVar7 = *(int *)(iVar1 + 0x20) + iVar5 * 0x10;
      iVar8 = *param_4 - *(int *)(iVar7 + 0xc);
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar3 = *param_4 - *(int *)(iVar9 + 0xc);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar8 < iVar3) {
        iVar12 = iVar5;
      }
      else if (iVar8 == iVar3) {
        iVar9 = iVar2 - *(int *)(iVar9 + 8);
        iVar8 = iVar2 - *(int *)(iVar7 + 8);
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < iVar9) {
          iVar12 = iVar5;
        }
      }
      iVar5 = iVar5 + 1;
    }
    iVar2 = FT_Set_Char_Size(iVar1,*(undefined4 *)(iVar9 + 8),*(int *)(iVar9 + 0xc),0,0);
    if (iVar2 == 0) {
      iVar12 = iVar12 * 0x10 + *(int *)(*param_1 + 0x20);
      *param_3 = *(int *)(iVar12 + 8);
      *param_4 = *(int *)(iVar12 + 0xc);
    }
    else {
      *param_4 = 0;
      *param_3 = 0;
    }
  }
  else {
    if (iVar12 < 0x64064) {
      if (*param_4 < 0x1001) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
    *param_5 = uVar4;
  }
  return;
}
