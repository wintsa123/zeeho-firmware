// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41b58dfe、VectorFloatToSignedFixed，操作全局量 DAT_41bf9ee4、DAT_41bf9ca4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b7028c
// 地址：0x41b7028c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7028c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint in_fpscr;
  float fVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  int local_58;
  int local_54;
  uint local_50;
  int local_4c [2];

  iVar5 = *(int *)(param_3 + 0x50);
  iVar6 = *(int *)(param_3 + 0x54);
  fVar10 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar16 = *(float *)(param_3 + 0x1c);
  bVar1 = *(byte *)(param_3 + 0x46);
  iVar2 = *(int *)(param_3 + 0x6c) * 0x1c;
  fVar18 = *(float *)(param_3 + 0x20);
  fVar13 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  pcVar7 = *(code **)(&DAT_41bf9ee4 + *(int *)(&DAT_41bf9ca4 + iVar2) * 4);
  fVar13 = fVar13 + 0.5;
  fVar10 = fVar10 + 0.5;
  fVar15 = fVar13 * fVar16 + fVar10 * *(float *)(param_3 + 0x28) + *(float *)(param_3 + 0x38);
  fVar14 = fVar13 * fVar18 + fVar10 * *(float *)(param_3 + 0x2c) + *(float *)(param_3 + 0x3c);
  if ((bVar1 & 1) == 0) {
    fVar20 = *(float *)(param_3 + 0x24);
    fVar10 = fVar13 * fVar20 + fVar10 * *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x34);
    puVar9 = param_1;
    while (puVar9 < param_1 + param_6) {
      if (fVar10 == 0.0) {
        fVar13 = 1.0;
      }
      else {
        fVar13 = 1.0 / fVar10;
      }
      local_58 = (int)(fVar13 * fVar15) - (uint)(fVar13 * fVar15 < 0.0);
      local_54 = (int)(fVar14 * fVar13) - (uint)(fVar14 * fVar13 < 0.0);
      local_50 = bVar1 & 1;
      local_4c[0] = iVar5 + -1;
      puVar3 = (undefined4 *)FUN_41b58dfe(&local_50,&local_58);
      uVar8 = *puVar3;
      local_4c[0] = iVar6 + -1;
      piVar4 = (int *)FUN_41b58dfe(&local_50,&local_54,local_4c);
      uVar8 = (*pcVar7)(*(int *)(param_3 + 0x68) * *piVar4 + *(int *)(param_3 + 0x4c),uVar8);
      fVar10 = fVar10 + fVar20;
      fVar15 = fVar15 + fVar16;
      fVar14 = fVar14 + fVar18;
      puVar3 = puVar9 + 1;
      *puVar9 = uVar8;
      puVar9 = puVar3;
      if (fVar10 == 0.0) {
        fVar10 = fVar10 + fVar20;
      }
    }
  }
  else {
    iVar5 = iVar5 + -1;
    iVar11 = VectorFloatToSignedFixed(fVar15,0x20,0x10);
    iVar12 = VectorFloatToSignedFixed(fVar14,0x20,0x10);
    iVar17 = VectorFloatToSignedFixed(fVar16,0x20,0x10);
    iVar19 = VectorFloatToSignedFixed(fVar18,0x20,0x10);
    for (puVar9 = param_1; puVar9 < param_1 + param_6; puVar9 = puVar9 + 1) {
      local_58 = iVar11 >> 0x10;
      local_54 = iVar12 >> 0x10;
      local_50 = 0;
      local_4c[0] = iVar5;
      puVar3 = (undefined4 *)FUN_41b58dfe(&local_50,&local_58,local_4c,iVar5,iVar11,iVar6);
      uVar8 = *puVar3;
      local_4c[0] = iVar6 + -1;
      piVar4 = (int *)FUN_41b58dfe(&local_50,&local_54,local_4c);
      uVar8 = (*pcVar7)(*(int *)(param_3 + 0x68) * *piVar4 + *(int *)(param_3 + 0x4c),uVar8);
      iVar11 = iVar11 + iVar17;
      *puVar9 = uVar8;
      iVar12 = iVar12 + iVar19;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x41b7049a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_41bf9ca8 + iVar2))(param_1,param_1,param_6,&DAT_41bf9c98 + iVar2);
  return;
}
