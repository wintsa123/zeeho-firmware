// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00023630、FUN_00023594，使用字符串 "error occurred while parsing element"，并访问全局量 LAB_000293d4，按多分支选择处理路径。
// 名称：FUN_00029338
// 地址：0x29338
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00029338(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QString *pQVar4;
  int iVar5;
  char *pcVar6;
  int extraout_r2;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char local_2c;

  if ((*(int **)(param_1 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(param_1 + 0x74) + 4) == 0))
  {
    iVar9 = 0;
    *(undefined2 *)(param_1 + 0x78) = 1;
  }
  else {
    FUN_0002a7e0(&local_34);
    iVar9 = (int)local_2c;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      puVar1 = (undefined4 *)FUN_0002a7c0();
      pcVar7 = (code *)*puVar1;
      iVar5 = puVar1[1];
      if ((pcVar7 == FUN_00025064 + 1) && (iVar5 == 0)) {
        FUN_0002a7e0(&local_34,*(undefined4 *)(param_1 + 0x74));
      }
      if (iVar5 << 0x1f < 0) {
        pcVar7 = *(code **)(pcVar7 + *(int *)(param_1 + (iVar5 >> 1)));
      }
      iVar5 = (*pcVar7)(param_1 + (iVar5 >> 1));
      if (iVar5 == 0) {
LAB_000293d4:
        FUN_000245e0(param_1,0x29339,0,iVar9);
        return 0;
      }
    }
  }
switchD_000295dc_default:
  switch(iVar9) {
  default:
    goto switchD_00029364_caseD_0;
  case 4:
    goto switchD_00029364_caseD_4;
  case 5:
    piVar8 = *(int **)(param_1 + 0x8c);
    if (piVar8 != (int *)0x0) {
      pcVar7 = *(code **)(*piVar8 + 0x20);
      uVar2 = FUN_00023630(param_1);
      iVar9 = (*pcVar7)(piVar8,uVar2);
      if (iVar9 == 0) {
        pcVar7 = *(code **)(**(int **)(param_1 + 0x8c) + 0x24);
LAB_00029460:
        pQVar4 = (QString *)&local_34;
        (*pcVar7)(pQVar4);
        FUN_00023594(param_1,pQVar4);
        goto LAB_0002957c;
      }
    }
    iVar9 = 6;
    goto switchD_00029364_caseD_0;
  case 7:
    break;
  case 9:
    return 1;
  case -1:
    pcVar6 = "error occurred while parsing element";
LAB_000293e8:
    FUN_00021b1a(&local_34,pcVar6);
    FUN_00021b64(&local_3c,local_34,uStack_30);
    FUN_00023594(param_1,&local_3c);
    FUN_00021dbe(&local_3c);
    return 0;
  }
  piVar8 = *(int **)(param_1 + 0x7c);
  if (piVar8 != (int *)0x0) {
    if ((*(char *)(param_1 + 0x78) == '\0') || (*(int *)(*(int *)(param_1 + 0x1c) + 4) == 0)) {
      pcVar7 = *(code **)(*piVar8 + 0x2c);
      uVar2 = FUN_0002364c(param_1);
      uVar3 = FUN_00023630(param_1);
      iVar9 = (*pcVar7)(piVar8,uVar2,uVar3);
      if (iVar9 == 0) {
        pcVar7 = *(code **)(**(int **)(param_1 + 0x7c) + 0x34);
        goto LAB_00029460;
      }
    }
    else {
      pQVar4 = (QString *)&local_44;
      FUN_00021b1a(&local_34,"version=\'");
      FUN_00021b64(pQVar4,local_34,uStack_30);
      QString::append(pQVar4);
      FUN_0002997e(pQVar4,0x27);
      if (*(int *)(*(int *)(param_1 + 0x20) + 4) != 0) {
        FUN_00021b1a(&local_3c," encoding=\'");
        local_34 = local_3c;
        uStack_30 = uStack_38;
        QString::append(pQVar4,local_3c,uStack_38);
        QString::append(pQVar4);
        FUN_0002997e(pQVar4,0x27);
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        pcVar6 = " standalone=\'yes\'";
LAB_0002951c:
        FUN_00021b1a(&local_3c,pcVar6);
        local_34 = local_3c;
        uStack_30 = uStack_38;
        QString::append(pQVar4,local_3c,uStack_38);
      }
      else if (*(int *)(param_1 + 0x24) == 1) {
        pcVar6 = " standalone=\'no\'";
        goto LAB_0002951c;
      }
      piVar8 = *(int **)(param_1 + 0x7c);
      pcVar7 = *(code **)(*piVar8 + 0x2c);
      FUN_00021b1a(&local_34,&DAT_0002b722);
      FUN_00021b64(&local_3c,local_34,uStack_30);
      iVar9 = (*pcVar7)(piVar8,&local_3c,pQVar4);
      FUN_00021dbe(&local_3c);
      if (iVar9 == 0) {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x34))(&local_34);
        FUN_00023594(param_1,&local_34);
        FUN_00021dbe(&local_34);
LAB_0002957c:
        FUN_00021dbe(pQVar4);
        return 0;
      }
      FUN_00021dbe(pQVar4);
    }
  }
  iVar9 = 8;
  *(undefined1 *)(param_1 + 0x78) = 0;
switchD_00029364_caseD_0:
  do {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
      FUN_00024580(param_1,0x29339,0,iVar9);
      return 0;
    }
    iVar5 = FUN_00022632(*(ushort *)(param_1 + 0x98));
    if (iVar5 == 0) {
      if (extraout_r2 == 0x3c) {
        iVar5 = 1;
      }
      else if (extraout_r2 == 0x3f) {
        iVar5 = 2;
      }
      else if (extraout_r2 == 0x21) {
        iVar5 = 3;
      }
      else if (extraout_r2 == 0x44) {
        iVar5 = 4;
      }
      else if (extraout_r2 == 0x2d) {
        iVar5 = 5;
      }
      else {
        iVar5 = 6;
      }
    }
    else {
      iVar5 = 0;
    }
    iVar9 = (int)(char)(&UNK_0002c619)[iVar5 + iVar9 * 7];
    switch(iVar9) {
    case 1:
      *(undefined1 *)(param_1 + 0x78) = 0;
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar9 = 1;
        goto LAB_000293d4;
      }
      break;
    case 3:
      *(undefined1 *)(param_1 + 0x78) = 0;
    case 2:
      FUN_00024ad0(param_1);
      break;
    case 4:
      goto switchD_000295dc_caseD_4;
    case 5:
    case 6:
      iVar5 = FUN_00024b70(param_1);
      if (iVar5 != 0) goto switchD_000295dc_default;
      local_3c = 0x29339;
      uStack_38 = 0;
      goto LAB_000293d4;
    case 7:
    case 8:
      *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_1 + 0x78);
      iVar5 = FUN_0002740c(param_1);
      if (iVar5 != 0) goto switchD_000295dc_default;
      local_34 = 0x29339;
      uStack_30 = 0;
      goto LAB_000293d4;
    default:
      goto switchD_000295dc_default;
    }
  } while( true );
switchD_000295dc_caseD_4:
  iVar9 = FUN_00028f7c(param_1);
  if (iVar9 == 0) {
    local_44 = 0x29339;
    iVar9 = 4;
    uStack_40 = 0;
    goto LAB_000293d4;
  }
switchD_00029364_caseD_4:
  iVar9 = 4;
  if (*(char *)(param_1 + 0x79) != '\0') {
    pcVar6 = "more than one document type definition";
    goto LAB_000293e8;
  }
  goto switchD_00029364_caseD_0;
}
