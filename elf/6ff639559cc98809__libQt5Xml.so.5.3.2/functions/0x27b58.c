// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_0002364c、FUN_00023630，使用字符串 "error occurred while parsing content"，并访问全局量 LAB_00027c04，按多分支选择处理路径。
// 名称：FUN_00027b58
// 地址：0x27b58
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00027b58(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;
  undefined4 uStack_28;
  char local_24;

  if ((*(int **)(param_1 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(param_1 + 0x74) + 4) == 0))
  {
    iVar9 = 0;
    *(undefined1 *)(param_1 + 0x50) = 0;
  }
  else {
    FUN_0002a7e0(&local_2c);
    iVar9 = (int)local_24;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      puVar2 = (undefined4 *)FUN_0002a7c0();
      pcVar7 = (code *)*puVar2;
      iVar6 = puVar2[1];
      if ((pcVar7 == FUN_00025064 + 1) && (iVar6 == 0)) {
        FUN_0002a7e0(&local_2c,*(undefined4 *)(param_1 + 0x74));
      }
      if (iVar6 << 0x1f < 0) {
        pcVar7 = *(code **)(pcVar7 + *(int *)(param_1 + (iVar6 >> 1)));
      }
      iVar6 = (*pcVar7)(param_1 + (iVar6 >> 1));
      if (iVar6 == 0) {
LAB_00027c04:
        FUN_000245e0(param_1,0x27b59,0,iVar9);
        return 0;
      }
    }
  }
switchD_00027dc8_default:
  switch(iVar9) {
  case 4:
    goto switchD_00027b82_caseD_4;
  case 6:
    piVar8 = *(int **)(param_1 + 0x7c);
    if (piVar8 != (int *)0x0) {
      pcVar7 = *(code **)(*piVar8 + 0x2c);
      uVar4 = FUN_0002364c(param_1);
      uVar3 = FUN_00023630(param_1);
      iVar9 = (*pcVar7)(piVar8,uVar4,uVar3);
      if (iVar9 == 0) goto LAB_00027c76;
    }
    iVar9 = 7;
    break;
  case 10:
    piVar8 = *(int **)(param_1 + 0x8c);
    if (piVar8 != (int *)0x0) {
      pcVar7 = *(code **)(*piVar8 + 0x20);
      uVar4 = FUN_00023630(param_1);
      iVar9 = (*pcVar7)(piVar8,uVar4);
      if (iVar9 == 0) {
LAB_00027c9e:
        pcVar7 = *(code **)(**(int **)(param_1 + 0x8c) + 0x24);
        goto LAB_00027ca6;
      }
    }
    iVar9 = 0xb;
    break;
  case 0xc:
    goto switchD_00027b82_caseD_c;
  case 0xe:
    goto switchD_00027b82_caseD_e;
  case 0xf:
    goto switchD_00027b82_caseD_f;
  case 0x10:
    if ((*(int *)(param_1 + 0x7c) == 0) || (*(char *)(param_1 + 0x50) == '\0')) {
      return 1;
    }
    if (*(char *)(param_1 + 0x42) == '\0') {
      FUN_00023630(param_1);
      QString::simplified();
      iVar9 = *(int *)(local_2c + 4);
      FUN_00021dbe(&local_2c);
      if (iVar9 == 0) {
        return 1;
      }
    }
    piVar8 = *(int **)(param_1 + 0x7c);
    pcVar7 = *(code **)(*piVar8 + 0x24);
    uVar4 = FUN_00023630(param_1);
    iVar9 = (*pcVar7)(piVar8,uVar4);
    if (iVar9 != 0) {
      return 1;
    }
LAB_00027c76:
    pcVar7 = *(code **)(**(int **)(param_1 + 0x7c) + 0x34);
LAB_00027ca6:
    (*pcVar7)(&local_2c);
    FUN_00023594(param_1,&local_2c);
    FUN_00021dbe(&local_2c);
    return 0;
  case -1:
    FUN_00021b1a(&local_2c,"error occurred while parsing content");
    FUN_00021b64(&local_34,local_2c,uStack_28);
    FUN_00023594(param_1,&local_34);
    FUN_00021dbe(&local_34);
    return 0;
  }
switchD_00027b82_caseD_0:
LAB_00027c20:
  uVar5 = *(ushort *)(param_1 + 0x98);
  if ((uVar5 | 1) == 0xffff) {
    FUN_00024580(param_1,0x27b59,0,iVar9);
    return 0;
  }
  if (uVar5 >> 8 == 0) {
    iVar6 = (int)(char)(&DAT_0002c23b)[(char)(&DAT_0002c24a)[uVar5]];
  }
  else {
    iVar6 = 9;
  }
  iVar1 = iVar9 * 10;
  iVar9 = (int)(char)(&UNK_0002c34a)[iVar1 + iVar6];
  switch((&UNK_0002c34a)[iVar1 + iVar6]) {
  case 0:
  case 9:
    break;
  case 1:
  case 2:
    if (*(char *)(param_1 + 0x50) == '\0') {
      *(undefined4 *)(param_1 + 0x6c4) = 0;
      *(undefined1 *)(param_1 + 0x50) = 1;
      *(undefined4 *)(param_1 + 0x6c0) = 0;
    }
  case 3:
    FUN_00029a46(param_1);
    if ((*(char *)(param_1 + 0x43) != '\0') && (iVar6 = FUN_00024a0c(param_1), iVar6 == 0)) {
      return 0;
    }
    break;
  case 4:
    goto switchD_00027dc8_caseD_4;
  case 5:
    if ((*(int *)(param_1 + 0x7c) != 0) && (*(char *)(param_1 + 0x50) != '\0')) {
      if (*(char *)(param_1 + 0x42) == '\0') {
        FUN_00023630(param_1);
        QString::simplified();
        iVar6 = *(int *)(local_2c + 4);
        FUN_00021dbe(&local_2c);
        if (iVar6 == 0) goto LAB_00027f0c;
      }
      piVar8 = *(int **)(param_1 + 0x7c);
      pcVar7 = *(code **)(*piVar8 + 0x24);
      uVar4 = FUN_00023630(param_1);
      iVar6 = (*pcVar7)(piVar8,uVar4);
      if (iVar6 == 0) goto LAB_00027c76;
    }
LAB_00027f0c:
    *(undefined1 *)(param_1 + 0x50) = 0;
    break;
  case 6:
  case 7:
    *(undefined1 *)(param_1 + 0x60) = 0;
    iVar6 = FUN_0002740c(param_1);
    if (iVar6 == 0) goto LAB_00027c04;
    goto switchD_00027dc8_default;
  case 8:
    goto switchD_00027dc8_caseD_8;
  case 10:
  case 0xb:
    iVar6 = FUN_00024b70(param_1);
    if (iVar6 != 0) goto switchD_00027dc8_default;
    local_34 = 0x27b59;
    uStack_30 = 0;
    goto LAB_00027c04;
  case 0xc:
    FUN_00021b1a(&local_2c,"[CDATA[");
    FUN_00021dd8(param_1 + 0x70,local_2c,uStack_28);
    iVar9 = FUN_00024f50(param_1);
    if (iVar9 != 0) goto switchD_00027b82_caseD_c;
    local_2c = 0x27b59;
    iVar9 = 0xc;
    uStack_28 = 0;
    goto LAB_00027c04;
  case 0xd:
    FUN_00029a46(param_1);
    break;
  case 0xe:
    FUN_00024ad0(param_1);
switchD_00027b82_caseD_e:
    iVar9 = 0xe;
    if (((*(ushort *)(param_1 + 0x98) | 1) != 0xffff) && (*(ushort *)(param_1 + 0x98) != 0x5d)) {
      FUN_00023684(param_1,0x5d);
    }
    goto switchD_00027b82_caseD_0;
  case 0xf:
    goto switchD_00027dc8_caseD_f;
  default:
    goto switchD_00027dc8_default;
  }
  FUN_00024ad0(param_1);
  goto LAB_00027c20;
switchD_00027dc8_caseD_f:
  FUN_00024ad0(param_1);
switchD_00027b82_caseD_f:
  uVar5 = *(ushort *)(param_1 + 0x98);
  if ((uVar5 | 1) != 0xffff) {
    if (uVar5 != 0x3e) {
      if (uVar5 != 0x5d) {
        FUN_00023684(param_1,0x5d);
        uVar5 = 0x5d;
      }
      FUN_00023684(param_1,uVar5);
      goto LAB_00027ff6;
    }
    if ((*(int **)(param_1 + 0x8c) != (int *)0x0) &&
       (iVar9 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))(), iVar9 == 0)) goto LAB_00027c9e;
    piVar8 = *(int **)(param_1 + 0x7c);
    if (piVar8 == (int *)0x0) {
LAB_00027cfa:
      if ((*(int **)(param_1 + 0x8c) == (int *)0x0) ||
         (iVar9 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x1c))(), iVar9 != 0))
      goto LAB_00027ff6;
      goto LAB_00027c9e;
    }
    pcVar7 = *(code **)(*piVar8 + 0x24);
    uVar4 = FUN_00023630(param_1);
    iVar9 = (*pcVar7)(piVar8,uVar4);
    if (iVar9 != 0) goto LAB_00027cfa;
    goto LAB_00027c76;
  }
LAB_00027ff6:
  iVar9 = 0xf;
  goto switchD_00027b82_caseD_0;
switchD_00027b82_caseD_c:
  iVar9 = 0xc;
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  *(undefined4 *)(param_1 + 0x6c0) = 0;
  goto switchD_00027b82_caseD_0;
switchD_00027dc8_caseD_8:
  iVar6 = FUN_00028030(param_1);
  if (iVar6 == 0) {
    iVar9 = 8;
    goto LAB_00027c04;
  }
  goto LAB_00027c20;
switchD_00027dc8_caseD_4:
  if (*(char *)(param_1 + 0x50) == '\0') {
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    iVar9 = FUN_00026a68(param_1);
    if (iVar9 == 0) {
      iVar9 = 4;
      goto LAB_00027c04;
    }
    goto switchD_00027b82_caseD_4;
  }
  if (*(char *)(param_1 + 0x43) != '\0') {
    if (*(int *)(param_1 + 0x7c) != 0) {
      if (*(char *)(param_1 + 0x42) == '\0') {
        FUN_00023630(param_1);
        QString::simplified();
        iVar9 = *(int *)(local_2c + 4);
        FUN_00021dbe(&local_2c);
        if (iVar9 == 0) goto LAB_00027e92;
      }
      piVar8 = *(int **)(param_1 + 0x7c);
      pcVar7 = *(code **)(*piVar8 + 0x24);
      uVar4 = FUN_00023630(param_1);
      iVar9 = (*pcVar7)(piVar8,uVar4);
      if (iVar9 == 0) goto LAB_00027c76;
    }
LAB_00027e92:
    *(undefined4 *)(param_1 + 0x6c4) = 0;
    *(undefined4 *)(param_1 + 0x6c0) = 0;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  iVar9 = FUN_00026a68(param_1);
  if (iVar9 == 0) {
    iVar9 = 4;
    goto LAB_00027c04;
  }
switchD_00027b82_caseD_4:
  iVar9 = 4;
  if (*(char *)(param_1 + 0x50) == '\0') {
    *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_1 + 0x62);
  }
  goto switchD_00027b82_caseD_0;
}
