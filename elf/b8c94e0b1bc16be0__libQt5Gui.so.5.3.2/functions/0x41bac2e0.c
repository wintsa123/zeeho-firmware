// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bade4c、FUN_41babc7e、FUN_41bac11e、FUN_41babcb0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bac2e0
// 地址：0x41bac2e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bac2e0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar13;
  int *piVar12;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *local_2c [2];

  piVar14 = (int *)param_3[5];
  iVar15 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  iVar9 = piVar14[2];
  iVar16 = iVar15 + param_4 * 8;
  iVar17 = iVar15 + iVar9 * 8;
  iVar2 = FUN_41bade4c(iVar17,iVar16);
  if (iVar2 == 0) {
    iVar10 = piVar14[3];
    iVar11 = iVar15 + iVar10 * 8;
    iVar2 = FUN_41bade4c(iVar11,iVar16);
    uVar5 = 0;
    if (iVar2 == 0) {
      if (param_5 != '\0') {
        *(byte *)((int)piVar14 + 0x29) = *(byte *)((int)piVar14 + 0x29) & 0xfe;
      }
      local_2c[0] = (int *)FUN_41babc7e(param_1);
      piVar7 = local_2c[0];
      piVar12 = piVar14;
      do {
        piVar13 = piVar12 + 1;
        piVar8 = piVar7 + 1;
        *piVar7 = *piVar12;
        piVar7 = piVar8;
        piVar12 = piVar13;
      } while (piVar13 != piVar14 + 10);
      *(short *)piVar8 = (short)*piVar13;
      local_2c[0][2] = param_4;
      piVar14[3] = param_4;
      *piVar14 = *(int *)(iVar15 + iVar9 * 8) + *(int *)(iVar15 + param_4 * 8) >> 1;
      piVar14[1] = *(int *)(iVar17 + 4) + *(int *)(iVar16 + 4) >> 1;
      *local_2c[0] = *(int *)(iVar15 + iVar10 * 8) + *(int *)(iVar15 + param_4 * 8) >> 1;
      local_2c[0][1] = *(int *)(iVar11 + 4) + *(int *)(iVar16 + 4) >> 1;
      FUN_41bac11e(param_1 + 4,local_2c);
      puVar3 = (undefined4 *)FUN_41babcb0(param_1 + 0x14);
      puVar4 = (undefined4 *)FUN_41babcb0(param_1 + 0x14);
      *puVar4 = 0;
      *puVar3 = 0;
      puVar3[5] = piVar14;
      puVar4[5] = local_2c[0];
      uVar5 = param_3[1];
      uVar6 = param_3[2];
      puVar4[1] = uVar5;
      puVar4[2] = uVar6;
      puVar3[1] = uVar5;
      puVar3[2] = uVar6;
      uVar5 = param_3[3];
      uVar6 = param_3[4];
      puVar4[3] = uVar5;
      puVar4[4] = uVar6;
      puVar3[3] = uVar5;
      puVar3[4] = uVar6;
      uVar5 = *(undefined4 *)(iVar15 + param_4 * 8);
      if (*(int *)(iVar15 + iVar9 * 8) < *(int *)(iVar15 + iVar10 * 8)) {
        puVar4[1] = uVar5;
        puVar3[3] = uVar5;
      }
      else {
        puVar4[3] = uVar5;
        puVar3[1] = uVar5;
      }
      uVar5 = *(undefined4 *)(iVar16 + 4);
      if (*(int *)(iVar17 + 4) < *(int *)(iVar11 + 4)) {
        puVar4[2] = uVar5;
        puVar3[4] = uVar5;
      }
      else {
        puVar4[4] = uVar5;
        puVar3[2] = uVar5;
      }
      *(undefined4 **)(puVar3[5] + 0x24) = puVar3;
      bVar1 = *(byte *)((int)piVar14 + 0x29);
      local_2c[0][9] = (int)puVar4;
      *param_3 = 1;
      param_3[5] = puVar3;
      param_3[6] = puVar4;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_41bac11e(param_2,puVar3 + 5);
        FUN_41bac11e(param_2,puVar4 + 5);
      }
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
