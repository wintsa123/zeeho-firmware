// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bffc、FUN_0009e662、FUN_0009e05c、FUN_0009e044、FUN_0009e398，操作全局量 DAT_000d9c2c、DAT_000d9d98，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000845f0
// 地址：0x845f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000845f0(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  piVar5 = *(int **)(param_1 + 8);
  FUN_0009bffc(auStack_a8);
  FUN_0009e662(2,auStack_a8,auStack_128);
  FUN_0009e05c(&DAT_000d9c2c);
  while( true ) {
    iVar3 = *piVar5;
    if (*(int *)(DAT_000d9d98 + iVar3 * 4) == 0) break;
    FUN_0009e044(iVar3 * 0x30 + DAT_000d9d94,&DAT_000d9c2c);
  }
  *(undefined4 *)(DAT_000d9d98 + iVar3 * 4) = 1;
  FUN_0009e398(&DAT_000d9c2c);
  if (param_2 == 8) {
    piVar5[1] = 1;
LAB_00084692:
    FUN_0009e05c(&DAT_000d9c2c);
    *(undefined4 *)(DAT_000d9d98 + *piVar5 * 4) = 0;
    FUN_0009e398(&DAT_000d9c2c);
    goto LAB_000846aa;
  }
  if (param_2 == 9) {
    piVar5[1] = 0;
    goto LAB_00084692;
  }
  if (param_3 == (int *)0x0) {
    FUN_0009e05c(&DAT_000d9c2c);
    *(undefined4 *)(DAT_000d9d98 + *piVar5 * 4) = 0;
    FUN_0009e398(&DAT_000d9c2c);
    goto LAB_00084660;
  }
  switch(param_2) {
  case 1:
    if ((0x5f5e101 < *param_3 + 1U) || (0xf4241 < param_3[1] + 1U)) goto switchD_000846d2_caseD_8;
    piVar4 = piVar5 + 0x25;
LAB_00084702:
    iVar3 = param_3[1];
    *piVar4 = *param_3;
    piVar4[1] = iVar3;
    break;
  case 2:
    iVar3 = piVar5[0x25];
    iVar2 = piVar5[0x26];
    goto LAB_00084710;
  case 3:
    FUN_0009d99a(param_3,piVar5 + 2,piVar5[0x22]);
    break;
  case 4:
    if ((*param_3 + 1U < 0x5f5e102) && (param_3[1] + 1U < 0xf4242)) {
      piVar4 = piVar5 + 0x23;
      goto LAB_00084702;
    }
  default:
switchD_000846d2_caseD_8:
    FUN_0009e05c(&DAT_000d9c2c);
    *(undefined4 *)(DAT_000d9d98 + *piVar5 * 4) = 0;
    FUN_0009e398(&DAT_000d9c2c);
LAB_00084660:
    FUN_0009e662(2,auStack_128,0);
    FUN_0009deae(*piVar5 * 0x30 + DAT_000d9d94);
    return 0;
  case 5:
    iVar3 = piVar5[0x23];
    iVar2 = piVar5[0x24];
LAB_00084710:
    *param_3 = iVar3;
    param_3[1] = iVar2;
    break;
  case 6:
    iVar3 = *piVar5;
    goto LAB_00084762;
  case 7:
    param_3[2] = (int)(piVar5 + 2);
    param_3[1] = piVar5[0x22];
    iVar3 = 0x80;
LAB_00084762:
    *param_3 = iVar3;
    break;
  case 10:
    uVar1 = *(undefined4 *)piVar5[0x32];
    goto LAB_000847b0;
  case 0xb:
    puVar6 = (undefined4 *)piVar5[0x32];
    uVar1 = FUN_0009905c(*param_3 + -1);
    *puVar6 = uVar1;
    break;
  case 0xc:
    uVar1 = *(undefined4 *)(piVar5[0x32] + 0x10);
    goto LAB_000847b0;
  case 0xd:
    iVar3 = piVar5[0x32];
    uVar1 = FUN_0009905c(*param_3);
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
    break;
  case 0xe:
    uVar1 = *(undefined4 *)(piVar5[0x32] + 0xc);
LAB_000847b0:
    iVar3 = FUN_0009950c(uVar1);
    *param_3 = iVar3;
    break;
  case 0xf:
    iVar3 = piVar5[0x32];
    uVar1 = FUN_0009905c(*param_3);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    break;
  case 0x10:
    if ((uint)param_3[1] < 0x80) goto switchD_000846d2_caseD_8;
    FUN_0009d99a(piVar5 + 2,param_3[2]);
    piVar5[0x22] = param_3[1];
    break;
  case 0x13:
    piVar5[0x34] = *param_3;
    break;
  case 0x14:
    piVar5[0x35] = *param_3;
  }
  FUN_0009e05c(&DAT_000d9c2c);
  *(undefined4 *)(DAT_000d9d98 + *piVar5 * 4) = 0;
  FUN_0009e398(&DAT_000d9c2c);
LAB_000846aa:
  FUN_0009e662(2,auStack_128,0);
  FUN_0009deae(*piVar5 * 0x30 + DAT_000d9d94);
  return 1;
}
