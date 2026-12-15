// 功能：实现 mapRect：处理相关业务逻辑；调用 QMatrix4x4::mapRect、VectorSignedToFloat、FUN_41ad8038、FUN_41bb8cce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapRect
// 地址：0x41bb7b04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::mapRect(QRect const&) const */

QRect * QMatrix4x4::mapRect(QRect *param_1)

{
  int iVar1;
  int iVar2;
  float *in_r1;
  int **ppiVar3;
  int *in_r2;
  int iVar4;
  int ***extraout_r2;
  int ***pppiVar5;
  int iVar6;
  int ***pppiVar7;
  int ***pppiVar8;
  int **ppiVar9;
  int ***pppiVar10;
  int **ppiVar11;
  int **ppiVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int **local_6c;
  int **local_68;
  int ***local_64;
  int **local_60;
  int **ppiStack_5c;
  int **local_58;
  int **local_54;
  int ***local_50;
  int **ppiStack_4c;
  int ***local_48;
  int **ppiStack_44;
  int ***local_40;
  int iStack_3c;

  ppiVar12 = (int **)*in_r2;
  if ((int)in_r1[0x10] < 2) {
    fVar14 = (float)VectorSignedToFloat(ppiVar12,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = FUN_41ad8038(fVar14 + in_r1[0xc]);
    iVar13 = in_r2[1];
    fVar14 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = FUN_41ad8038(fVar14 + in_r1[0xd]);
    iVar4 = in_r2[2];
    iVar6 = in_r2[3];
    *(int *)param_1 = iVar1;
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar1 + (iVar4 - (int)ppiVar12);
    *(int *)(param_1 + 0xc) = iVar2 + (iVar6 - iVar13);
  }
  else {
    iStack_3c = in_r2[1];
    if ((int)in_r1[0x10] < 4) {
      fVar14 = (float)VectorSignedToFloat(ppiVar12,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(iStack_3c,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = in_r1[0xc] + fVar14 * *in_r1;
      fVar15 = in_r1[0xd] + fVar15 * in_r1[5];
      fVar17 = (float)VectorSignedToFloat((in_r2[2] - (int)ppiVar12) + 1,
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat((in_r2[3] - iStack_3c) + 1,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = fVar17 * *in_r1;
      fVar16 = fVar16 * in_r1[5];
      if (fVar17 < 0.0) {
        fVar14 = fVar14 + fVar17;
        fVar17 = -fVar17;
      }
      if (fVar16 < 0.0) {
        fVar15 = fVar15 + fVar16;
        fVar16 = -fVar16;
      }
      iVar1 = FUN_41ad8038(fVar14);
      iVar2 = FUN_41ad8038(fVar15);
      iVar4 = FUN_41ad8038(fVar17);
      iVar6 = FUN_41ad8038(fVar16);
      *(int *)param_1 = iVar1;
      *(int *)(param_1 + 4) = iVar2;
      *(int *)(param_1 + 8) = iVar1 + iVar4 + -1;
      *(int *)(param_1 + 0xc) = iVar2 + iVar6 + -1;
    }
    else {
      local_40 = (int ***)ppiVar12;
      FUN_41bb8cce(&local_60,in_r1,&local_40);
      iStack_3c = in_r2[1];
      local_40 = (int ***)(in_r2[2] + 1);
      FUN_41bb8cce(&local_58);
      local_40 = (int ***)*in_r2;
      iStack_3c = in_r2[3] + 1;
      FUN_41bb8cce(&local_50);
      local_40 = (int ***)(in_r2[2] + 1);
      iStack_3c = in_r2[3] + 1;
      FUN_41bb8cce(&local_48);
      local_6c = local_60;
      pppiVar10 = &local_6c;
      if ((int)local_58 <= (int)local_60) {
        pppiVar10 = &local_68;
      }
      local_68 = local_58;
      if ((int)local_50 < (int)local_48) {
        pppiVar5 = (int ***)&local_64;
        pppiVar7 = local_50;
      }
      else {
        pppiVar5 = (int ***)&local_40;
        pppiVar7 = local_48;
      }
      local_40 = local_48;
      local_64 = local_50;
      if ((int)pppiVar7 <= (int)*pppiVar10) {
        pppiVar10 = pppiVar5;
      }
      pppiVar7 = &local_68;
      if ((int)local_58 <= (int)local_60) {
        pppiVar7 = &local_6c;
      }
      pppiVar5 = local_48;
      if ((int)local_48 <= (int)local_50) {
        pppiVar5 = (int ***)&local_64;
      }
      pppiVar8 = pppiVar5;
      if ((int)local_50 < (int)local_48) {
        pppiVar8 = (int ***)&local_40;
        local_50 = pppiVar5;
      }
      if ((int)local_50 <= (int)*pppiVar7) {
        pppiVar8 = pppiVar7;
      }
      ppiVar12 = *pppiVar8;
      local_6c = ppiStack_5c;
      pppiVar7 = &local_6c;
      if ((int)local_54 <= (int)ppiStack_5c) {
        pppiVar7 = &local_68;
      }
      local_68 = local_54;
      if ((int)ppiStack_4c < (int)ppiStack_44) {
        pppiVar5 = (int ***)&local_64;
        ppiVar9 = ppiStack_4c;
      }
      else {
        pppiVar5 = (int ***)&local_40;
        ppiVar9 = ppiStack_44;
      }
      if ((int)ppiVar9 <= (int)*pppiVar7) {
        pppiVar7 = pppiVar5;
      }
      local_64 = (int ***)ppiStack_4c;
      local_40 = (int ***)ppiStack_44;
      ppiVar9 = *pppiVar7;
      pppiVar7 = &local_68;
      if ((int)local_54 <= (int)ppiStack_5c) {
        pppiVar7 = &local_6c;
      }
      pppiVar5 = extraout_r2;
      if ((int)ppiStack_44 <= (int)ppiStack_4c) {
        pppiVar5 = (int ***)&local_64;
      }
      ppiVar11 = ppiStack_4c;
      if ((int)ppiStack_4c < (int)ppiStack_44) {
        ppiVar11 = ppiStack_44;
      }
      if ((int)ppiStack_4c < (int)ppiStack_44) {
        pppiVar5 = (int ***)&local_40;
      }
      ppiVar3 = *pppiVar7;
      *(int ***)param_1 = *pppiVar10;
      *(int ***)(param_1 + 4) = ppiVar9;
      if ((int)ppiVar11 <= (int)ppiVar3) {
        pppiVar5 = pppiVar7;
      }
      *(int *)(param_1 + 8) = (int)ppiVar12 + -1;
      *(int *)(param_1 + 0xc) = (int)*pppiVar5 + -1;
    }
  }
  return param_1;
}
