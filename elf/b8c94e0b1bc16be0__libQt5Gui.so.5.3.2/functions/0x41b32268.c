// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b34850、FUN_41b34418、FUN_41b31328、FUN_41b34884、FUN_41b34488，使用字符串 "table"，并访问全局量 LAB_41b32494，按多分支选择处理路径。
// 名称：FUN_41b32268
// 地址：0x41b32268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b32268(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int iVar5;
  bool bVar6;
  int local_b4;
  undefined4 uStack_b0;

  iVar1 = FUN_41b34850();
  iVar5 = *(int *)(iVar1 + 0xc);
  if (*(int *)(iVar1 + 0x14) == 0x2f) {
    for (iVar2 = iVar5; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar2 = FUN_41b34418(param_1);
      if (*(int *)(iVar2 + 0x14) == 0x2e) goto LAB_41b32494;
    }
    iVar1 = *(int *)(*param_1 + 4);
    FUN_41b31328(&local_b4);
    FUN_41b34884(param_1,iVar1 + -1,&local_b4);
    FUN_41b34488(&local_b4);
    iVar1 = *(int *)(*param_1 + 4);
    FUN_41b31328(&local_b4);
    FUN_41b34884(param_1,iVar1 + -1,&local_b4);
    FUN_41b34488(&local_b4);
    iVar1 = FUN_41b3486a(param_1,*(int *)(*param_1 + 4) + -3);
    *(undefined4 *)(iVar1 + 0x14) = 0x2d;
    *(int *)(iVar1 + 0xc) = iVar5;
    FUN_41ae827e(&local_b4,"table");
    FUN_41af952c(iVar1,local_b4,uStack_b0);
    local_b4 = *(int *)(*param_1 + 4) + -2;
    FUN_41b1dd10(iVar1 + 0x10,&local_b4);
    iVar1 = FUN_41b3486a(param_1,*(int *)(*param_1 + 4) + -2);
    *(int *)(iVar1 + 0xc) = *(int *)(*param_1 + 4) + -3;
    *(undefined4 *)(iVar1 + 0x14) = 0x2e;
    FUN_41ae827e(&local_b4,&DAT_41bcd292);
    FUN_41af952c(iVar1,local_b4,uStack_b0);
    iVar5 = *(int *)(*param_1 + 4);
    iVar1 = FUN_41b34850(param_1);
    iVar5 = iVar5 + -2;
  }
LAB_41b32494:
  if (*(int *)(iVar1 + 0x14) == 0x2e) {
    for (iVar2 = iVar5; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar2 = FUN_41b34418(param_1);
      if (*(int *)(iVar2 + 0x14) == 0x2d) goto LAB_41b323c4;
    }
    iVar1 = *(int *)(*param_1 + 4);
    FUN_41b31328(&local_b4);
    FUN_41b34884(param_1,iVar1 + -1,&local_b4);
    FUN_41b34488(&local_b4);
    iVar1 = FUN_41b3486a(param_1,*(int *)(*param_1 + 4) + -2);
    *(undefined4 *)(iVar1 + 0x14) = 0x2d;
    *(int *)(iVar1 + 0xc) = iVar5;
    FUN_41ae827e(&local_b4,"table");
    FUN_41af952c(iVar1,local_b4,uStack_b0);
    iVar5 = *(int *)(*param_1 + 4);
    iVar1 = FUN_41b34850(param_1);
    iVar5 = iVar5 + -2;
  }
LAB_41b323c4:
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0x13) {
    while (iVar5 != 0) {
      iVar3 = FUN_41b34418(param_1,iVar5);
      if ((*(ushort *)(iVar3 + 0x28) & 0x380) == 0) {
        if (*(int *)(iVar3 + 0x14) == 0x13) goto LAB_41b322f6;
        break;
      }
      iVar5 = *(int *)(iVar3 + 0xc);
    }
    iVar5 = *(int *)(iVar1 + 0xc);
  }
LAB_41b322f6:
  iVar3 = FUN_41b34418(param_1,iVar5);
  if ((iVar2 == *(int *)(iVar3 + 0x14)) && ((iVar2 == 0x13 || (iVar2 == 0x18)))) {
    iVar5 = *(int *)(iVar3 + 0xc);
  }
  do {
    iVar3 = FUN_41b34418(param_1,iVar5);
    if (iVar5 == 0) goto switchD_41b3233a_caseD_2a;
    iVar4 = *(int *)(iVar3 + 0x14);
    if (iVar2 == 1) {
      bVar6 = iVar4 != 0x24;
    }
    else {
      switch(iVar2) {
      case 0x28:
      case 0x29:
        bVar6 = iVar4 == 0x27;
        break;
      default:
        goto switchD_41b3233a_caseD_2a;
      case 0x2e:
        if ((iVar4 == 0x2d) || (iVar4 - 0x31U < 3)) goto switchD_41b3233a_caseD_2a;
        goto LAB_41b322a4;
      case 0x2f:
      case 0x30:
        bVar6 = iVar4 == 0x2e;
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
        bVar6 = iVar4 == 0x2d;
      }
      if (bVar6) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    if (bVar6) {
switchD_41b3233a_caseD_2a:
      iVar4 = FUN_41b311d8(*(undefined4 *)(iVar3 + 0x14));
      iVar3 = extraout_r2;
      if (iVar4 == 0) {
        *(int *)(iVar1 + 0xc) = iVar5;
        iVar5 = FUN_41b3486a(param_1,iVar5);
        local_b4 = *(int *)(*param_1 + 4) + -1;
        FUN_41b1dd10(iVar5 + 0x10,&local_b4);
        return iVar1;
      }
    }
LAB_41b322a4:
    iVar5 = *(int *)(iVar3 + 0xc);
  } while( true );
}
