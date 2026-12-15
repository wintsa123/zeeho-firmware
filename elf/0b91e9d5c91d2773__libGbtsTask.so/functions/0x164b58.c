// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail，操作全局量 DAT_00312bc0、DAT_00312be0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00164b58
// 地址：0x164b58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00164b58(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int local_3c;

  iVar1 = __stack_chk_guard;
  switch(param_1) {
  case 0:
    puVar2 = (undefined4 *)CsrPmemAlloc(0x59);
    *param_2 = (int)puVar2;
    puVar9 = &DAT_00312bc0;
    do {
      puVar8 = puVar2 + 4;
      uVar10 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      bVar15 = puVar9 != &DAT_00312be0;
      *puVar2 = *puVar9;
      puVar2[1] = uVar10;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      puVar2 = puVar8;
      puVar9 = puVar9 + 4;
    } while (bVar15);
    break;
  case 1:
    puVar2 = (undefined4 *)CsrPmemAlloc(0x59);
    *param_2 = (int)puVar2;
    puVar9 = &DAT_00312bf8;
    do {
      puVar8 = puVar2 + 4;
      uVar10 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      bVar15 = puVar9 != (undefined4 *)0x312c18;
      *puVar2 = *puVar9;
      puVar2[1] = uVar10;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      puVar2 = puVar8;
      puVar9 = puVar9 + 4;
    } while (bVar15);
    break;
  case 2:
    puVar2 = (undefined4 *)CsrPmemAlloc(0x53);
    *param_2 = (int)puVar2;
    puVar9 = (undefined4 *)0x312c30;
    do {
      puVar7 = puVar2 + 4;
      uVar10 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      bVar15 = puVar9 != (undefined4 *)0x312c50;
      *puVar2 = *puVar9;
      puVar2[1] = uVar10;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      puVar2 = puVar7;
      puVar9 = puVar9 + 4;
    } while (bVar15);
    puVar8 = (undefined4 *)0x312c60;
    goto LAB_00164bb0;
  case 3:
    puVar2 = (undefined4 *)CsrPmemAlloc(0x53);
    *param_2 = (int)puVar2;
    puVar9 = (undefined4 *)0x312c64;
    do {
      puVar7 = puVar2 + 4;
      uVar10 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      puVar8 = puVar9 + 4;
      bVar15 = puVar9 != (undefined4 *)0x312c84;
      *puVar2 = *puVar9;
      puVar2[1] = uVar10;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      puVar2 = puVar7;
      puVar9 = puVar8;
    } while (bVar15);
LAB_00164bb0:
    iVar13 = 0x3b;
    iVar14 = 0x40;
    iVar12 = 0x36;
    iVar11 = 0x37;
    iVar6 = 0x32;
    uVar10 = 0x53;
    local_3c = 0x3f;
    *(undefined2 *)puVar7 = *(undefined2 *)puVar8;
    goto LAB_00164bce;
  default:
    uVar10 = 0;
    *param_2 = 0;
    goto LAB_00164d20;
  }
  iVar14 = 0x46;
  local_3c = 0x45;
  iVar13 = 0x41;
  *puVar8 = 0x35050009;
  iVar12 = 0x3c;
  puVar8[1] = 0x2101903;
  iVar11 = 0x3d;
  iVar6 = 0x38;
  uVar10 = 0x59;
  *(undefined1 *)(*param_2 + 0x2e) = 0;
  *(undefined1 *)(*param_2 + 0x2f) = 0;
LAB_00164bce:
  iVar5 = *param_2;
  *(undefined4 *)(iVar5 + iVar6) = 0x25020109;
  *(undefined1 *)(iVar5 + iVar6 + 4) = 0;
  *(undefined1 *)(iVar5 + iVar12) = 4;
  *(undefined4 *)(iVar5 + iVar11) = 0x53544247;
  iVar11 = *param_2;
  iVar6 = iVar11 + iVar14;
  *(undefined4 *)(iVar11 + iVar13) = 0x25000109;
  *(undefined1 *)(iVar11 + iVar13 + 4) = 0;
  *(undefined1 *)(iVar11 + local_3c) = 0x13;
  *(undefined4 *)(iVar11 + iVar14) = 0x69647541;
  *(undefined4 *)(iVar6 + 4) = 0x69562f6f;
  *(undefined4 *)(iVar6 + 8) = 0x206f6564;
  *(undefined4 *)(iVar6 + 0xc) = 0x76726553;
  *(undefined2 *)(iVar6 + 0x10) = 0x6369;
  *(undefined1 *)(iVar6 + 0x12) = 0x65;
LAB_00164d20:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}
