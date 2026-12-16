// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e7422、FUN_418e716e、FUN_41876e6c、FUN_41876bf8、FUN_418dc440，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e75c4
// 地址：0x418e75c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e75c4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *local_24;
  undefined4 uStack_20;

  uVar1 = param_2[1];
  uVar3 = param_2[2];
  uVar7 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar7;
  param_1[4] = param_2[4];
  uVar1 = param_2[6];
  uVar3 = param_2[7];
  uVar7 = param_2[8];
  param_1[5] = param_2[5];
  param_1[6] = uVar1;
  param_1[7] = uVar3;
  param_1[8] = uVar7;
  param_1[9] = param_2[9];
  piVar9 = param_2 + 10;
  puVar6 = param_1 + 0x12;
  puVar12 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  do {
    if (puVar6[-8] != *piVar9) {
      FUN_418e7422(&local_24,piVar9,puVar6[-8],*piVar9,puVar12);
      puVar4 = (undefined4 *)puVar6[-8];
      puVar6[-8] = local_24;
      local_24 = puVar4;
      FUN_418e716e(&local_24);
    }
    piVar10 = piVar9 + 8;
    iVar2 = piVar9[2];
    iVar5 = piVar9[3];
    iVar8 = piVar9[4];
    puVar6[-7] = piVar9[1];
    puVar6[-6] = iVar2;
    puVar6[-5] = iVar5;
    puVar6[-4] = iVar8;
    puVar6[-3] = piVar9[5];
    puVar6[-2] = piVar9[6];
    *(char *)(puVar6 + -1) = (char)piVar9[7];
    piVar9 = piVar10;
    puVar6 = puVar6 + 8;
  } while (piVar10 != param_2 + 0x2a);
  *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_2 + 0x2a);
  piVar9 = param_1 + 0x2b;
  do {
    piVar11 = piVar9;
    piVar10 = piVar10 + 1;
    piVar9 = piVar11 + 1;
    *piVar11 = *piVar10;
  } while (piVar9 != param_1 + 0x2f);
  iVar2 = param_2[0x30];
  iVar5 = param_2[0x31];
  iVar8 = param_2[0x32];
  *piVar9 = param_2[0x2f];
  piVar11[2] = iVar2;
  piVar11[3] = iVar5;
  piVar11[4] = iVar8;
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  uVar1 = param_2[0x36];
  uVar3 = param_2[0x37];
  uVar7 = param_2[0x38];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = uVar1;
  param_1[0x37] = uVar3;
  param_1[0x38] = uVar7;
  puVar6 = param_1 + 0x46;
  puVar12 = param_2 + 0x46;
  do {
    iVar2 = puVar12[-0xc];
    puVar6[-0xd] = puVar12[-0xd];
    if (iVar2 != puVar6[-0xc]) {
      FUN_41876e6c(&local_24,puVar12 + -0xc);
      puVar4 = (undefined4 *)puVar6[-0xc];
      puVar6[-0xc] = local_24;
      local_24 = puVar4;
      FUN_41876bf8(&local_24);
    }
    puVar6[-0xb] = puVar12[-0xb];
    puVar6[-10] = puVar12[-10];
    uVar1 = puVar12[-8];
    uVar3 = puVar12[-7];
    uVar7 = puVar12[-6];
    puVar6[-9] = puVar12[-9];
    puVar6[-8] = uVar1;
    puVar6[-7] = uVar3;
    puVar6[-6] = uVar7;
    puVar6[-5] = puVar12[-5];
    if (puVar6[-4] != puVar12[-4]) {
      FUN_418dc440(&local_24,puVar12 + -4);
      puVar4 = (undefined4 *)puVar6[-4];
      puVar6[-4] = local_24;
      local_24 = puVar4;
      FUN_418dc242(&local_24);
    }
    puVar4 = puVar6 + 0xd;
    *(undefined1 *)(puVar6 + -3) = *(undefined1 *)(puVar12 + -3);
    puVar6[-2] = puVar12[-2];
    puVar6[-1] = puVar12[-1];
    puVar6 = puVar4;
    puVar12 = puVar12 + 0xd;
  } while (param_1 + 0x7a != puVar4);
  iVar2 = param_2[0x6f];
  param_1[0x6d] = param_2[0x6d];
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
  if (iVar2 != param_1[0x6f]) {
    FUN_41876e6c(&local_24,param_2 + 0x6f);
    puVar6 = (undefined4 *)param_1[0x6f];
    param_1[0x6f] = local_24;
    local_24 = puVar6;
    FUN_41876bf8(&local_24);
  }
  return param_1;
}
