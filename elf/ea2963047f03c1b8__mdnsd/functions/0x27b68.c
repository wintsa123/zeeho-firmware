// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027464，操作全局量 DAT_00047276、LAB_00027b9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027b68
// 地址：0x27b68
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027b68(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;

  iVar10 = param_2 + 0x18;
  iVar11 = (int)*(uint *)(param_2 + 0x58) >> 2;
  uVar5 = *(uint *)(param_2 + 0x58) & 3;
  if (uVar5 == 0) {
    uVar1 = 0x80;
    puVar6 = &DAT_00047276;
    iVar2 = 0;
LAB_00027b9a:
    pbVar7 = puVar6 + 1;
    uVar1 = uVar1 | iVar2 << 8;
  }
  else {
    uVar1 = *(uint *)(iVar10 + iVar11 * 4);
    if (uVar5 != 2) {
      if (uVar5 == 3) {
        pbVar8 = &DAT_00047275;
        goto LAB_00027ba8;
      }
      puVar6 = &DAT_00047276;
      if (uVar5 == 1) {
        iVar2 = 0x80;
        puVar6 = &DAT_00047275;
      }
      else {
        iVar2 = 0;
        uVar1 = 0x80;
      }
      goto LAB_00027b9a;
    }
    pbVar7 = &DAT_00047275;
  }
  pbVar8 = pbVar7 + 1;
  uVar1 = uVar1 | (uint)*pbVar7 << 0x10;
LAB_00027ba8:
  bVar4 = *pbVar8;
  iVar2 = iVar11 + 1;
  *(uint *)(iVar10 + iVar11 * 4) = uVar1 | (uint)bVar4 << 0x18;
  if (0xe < iVar2) {
    if (iVar2 == 0xf) {
      bVar4 = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
    }
    param_2 = FUN_00027464(param_2,iVar10,1,bVar4,param_4);
    iVar2 = 0;
  }
  puVar3 = (undefined4 *)(param_2 + (iVar2 + 0x40000005) * 4);
  while ((undefined4 *)(param_2 + 0x4c) != puVar3) {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  }
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x14);
  puVar3 = (undefined4 *)FUN_00027464(param_2,iVar10,1,*(undefined4 *)(param_2 + 0x14),param_4);
  uVar9 = *puVar3;
  *param_1 = (char)uVar9;
  param_1[1] = (char)((uint)uVar9 >> 8);
  param_1[2] = (char)((uint)uVar9 >> 0x10);
  param_1[3] = (char)((uint)uVar9 >> 0x18);
  uVar9 = puVar3[1];
  param_1[4] = (char)uVar9;
  param_1[5] = (char)((uint)uVar9 >> 8);
  param_1[6] = (char)((uint)uVar9 >> 0x10);
  param_1[7] = (char)((uint)uVar9 >> 0x18);
  uVar9 = puVar3[2];
  param_1[8] = (char)uVar9;
  param_1[9] = (char)((uint)uVar9 >> 8);
  param_1[10] = (char)((uint)uVar9 >> 0x10);
  param_1[0xb] = (char)((uint)uVar9 >> 0x18);
  uVar9 = puVar3[3];
  param_1[0xc] = (char)uVar9;
  param_1[0xd] = (char)((uint)uVar9 >> 8);
  param_1[0xe] = (char)((uint)uVar9 >> 0x10);
  param_1[0xf] = (char)((uint)uVar9 >> 0x18);
  puVar3[0x16] = 0;
  return 1;
}
