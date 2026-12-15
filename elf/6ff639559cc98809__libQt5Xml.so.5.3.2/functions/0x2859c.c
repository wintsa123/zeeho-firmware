// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a7e0、FUN_0002a7c0、FUN_000245e0、FUN_00021b1a、FUN_00021b64，使用字符串 "letter is expected"，并访问全局量 LAB_0002866a，按多分支选择处理路径。
// 名称：FUN_0002859c
// 地址：0x2859c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002859c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code **ppcVar4;
  int iVar5;
  int extraout_r2;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_44;
  undefined4 uStack_40;
  code *local_3c;
  undefined4 uStack_38;
  code *local_34;
  undefined4 local_30;
  code *local_2c;

  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
      FUN_0002a7e0(&local_34);
      iVar8 = (int)(char)local_2c;
      if (*(int *)(**(int **)(param_1 + 0x74) + 4) != 0) {
        puVar1 = (undefined4 *)FUN_0002a7c0();
        pcVar6 = (code *)*puVar1;
        uVar9 = puVar1[1];
        if ((pcVar6 == FUN_00025064 + 1) && (uVar9 == 0)) {
          FUN_0002a7e0(&local_34,*(undefined4 *)(param_1 + 0x74));
        }
        if ((uVar9 & 1) != 0) {
          pcVar6 = *(code **)(pcVar6 + *(int *)(param_1 + ((int)uVar9 >> 1)));
        }
        iVar5 = (*pcVar6)(param_1 + ((int)uVar9 >> 1));
        if (iVar5 == 0) {
LAB_0002866a:
          FUN_000245e0(param_1,0x2859d,0,iVar8);
          return 0;
        }
      }
    }
  }
switchD_000289d4_default:
  if (0x17 < iVar8) goto switchD_00028682_caseD_c;
  if (iVar8 < 0xb) {
    if (iVar8 == -1) {
      FUN_00021b1a(&local_34,"letter is expected");
      FUN_00021b64(&local_3c,local_34,local_30);
      FUN_00023594(param_1,&local_3c);
      FUN_00021dbe(&local_3c);
      return 0;
    }
    if (iVar8 != 5) goto switchD_00028682_caseD_c;
    uVar2 = FUN_0002364c(param_1);
    iVar8 = FUN_00023f0c(param_1,uVar2);
    if (iVar8 == 0) {
      ppcVar4 = &local_3c;
      local_3c = (code *)&QArrayData::shared_null;
      iVar8 = FUN_00023b10(param_1,ppcVar4);
      if (iVar8 != 0) {
LAB_000286e2:
        FUN_00023594(param_1,ppcVar4);
        goto LAB_000287ee;
      }
      uVar2 = FUN_0002364c(param_1);
      uVar3 = FUN_00023630(param_1);
      FUN_0002a1d0(param_1 + 0x10,uVar2,uVar3);
      piVar7 = *(int **)(param_1 + 0x90);
      if (piVar7 != (int *)0x0) {
        pcVar6 = *(code **)(*piVar7 + 0xc);
        uVar2 = FUN_0002364c(param_1);
        uVar3 = FUN_00023630(param_1);
        iVar8 = (*pcVar6)(piVar7,uVar2,uVar3);
        if (iVar8 == 0) {
          (**(code **)(**(int **)(param_1 + 0x90) + 0x14))(&local_34);
          FUN_00023594(param_1,&local_34);
          FUN_00021dbe(&local_34);
          goto LAB_000287ee;
        }
      }
      FUN_00021dbe(ppcVar4);
    }
    iVar8 = 6;
    goto switchD_00028682_caseD_c;
  }
  switch(iVar8) {
  case 0xb:
    uVar2 = FUN_0002364c(param_1);
    iVar8 = FUN_00023f0c(param_1,uVar2);
    if (iVar8 == 0) {
      uVar2 = FUN_0002364c(param_1);
      puVar1 = (undefined4 *)FUN_00023668(param_1);
      local_34 = *(code **)(param_1 + 0x28);
      FUN_00021d28();
      local_30 = *(undefined4 *)(param_1 + 0x2c);
      FUN_00021d28();
      local_2c = (code *)*puVar1;
      FUN_00021d28();
      FUN_0002aff2(param_1 + 0xc,uVar2,&local_34);
      FUN_00029a18(&local_34);
      piVar7 = *(int **)(param_1 + 0x84);
      if (piVar7 != (int *)0x0) {
        pcVar6 = *(code **)(*piVar7 + 0xc);
        uVar2 = FUN_0002364c(param_1);
        uVar3 = FUN_00023668(param_1);
        iVar8 = (*pcVar6)(piVar7,uVar2,param_1 + 0x28,param_1 + 0x2c,uVar3);
        if (iVar8 == 0) goto LAB_000287d8;
      }
    }
    break;
  default:
    goto switchD_00028682_caseD_c;
  case 0x11:
    uVar2 = FUN_0002364c(param_1);
    iVar8 = FUN_00023f0c(param_1,uVar2);
    if (iVar8 == 0) {
      uVar2 = FUN_0002364c(param_1);
      uVar3 = FUN_00023630(param_1);
      FUN_0002a1d0(param_1 + 8,uVar2,uVar3);
      piVar7 = *(int **)(param_1 + 0x90);
      if (piVar7 != (int *)0x0) {
        ppcVar4 = &local_34;
        pcVar6 = *(code **)(*piVar7 + 0xc);
        local_44 = CONCAT31(local_44._1_3_,0x25);
        local_30 = FUN_0002364c(param_1);
        local_34 = (code *)&local_44;
        FUN_00029e00(&local_3c,ppcVar4);
        uVar2 = FUN_00023630(param_1);
        iVar8 = (*pcVar6)(piVar7,&local_3c,uVar2);
        FUN_00021dbe(&local_3c);
        if (iVar8 == 0) {
          (**(code **)(**(int **)(param_1 + 0x90) + 0x14))(ppcVar4);
          goto LAB_000286e2;
        }
      }
    }
    iVar8 = 0x12;
    goto switchD_00028682_caseD_c;
  case 0x13:
    uVar2 = FUN_0002364c(param_1);
    iVar8 = FUN_00023f0c(param_1,uVar2);
    if (iVar8 == 0) {
      uVar2 = FUN_0002364c(param_1);
      local_34 = *(code **)(param_1 + 0x28);
      FUN_00021d28();
      local_30 = *(undefined4 *)(param_1 + 0x2c);
      FUN_00021d28();
      FUN_0002aea6(param_1 + 4,uVar2,&local_34);
      FUN_00021dbe(&local_30);
      FUN_00021dbe(&local_34);
      piVar7 = *(int **)(param_1 + 0x90);
      if (piVar7 != (int *)0x0) {
        pcVar6 = *(code **)(*piVar7 + 0x10);
        local_44 = CONCAT31(local_44._1_3_,0x25);
        local_30 = FUN_0002364c(param_1);
        local_34 = (code *)&local_44;
        FUN_00029e00(&local_3c,&local_34);
        iVar8 = (*pcVar6)(piVar7,&local_3c,param_1 + 0x28,param_1 + 0x2c);
        FUN_00021dbe(&local_3c);
        if (iVar8 == 0) goto LAB_000287d8;
      }
    }
    iVar8 = 0x14;
    goto switchD_00028682_caseD_c;
  case 0x16:
    return 1;
  case 0x17:
switchD_00028682_caseD_17:
    uVar2 = FUN_0002364c(param_1);
    iVar8 = FUN_00023f0c(param_1,uVar2);
    if (iVar8 != 0) {
      return 1;
    }
    uVar2 = FUN_0002364c(param_1);
    local_3c = (code *)&QArrayData::shared_null;
    local_34 = *(code **)(param_1 + 0x28);
    FUN_00021d28();
    local_30 = *(undefined4 *)(param_1 + 0x2c);
    FUN_00021d28();
    local_2c = local_3c;
    FUN_00021d28();
    FUN_0002aff2(param_1 + 0xc,uVar2,&local_34);
    FUN_00029a18(&local_34);
    FUN_00021dbe(&local_3c);
    piVar7 = *(int **)(param_1 + 0x90);
    if (piVar7 == (int *)0x0) {
      return 1;
    }
    pcVar6 = *(code **)(*piVar7 + 0x10);
    uVar2 = FUN_0002364c(param_1);
    iVar8 = (*pcVar6)(piVar7,uVar2,param_1 + 0x28,param_1 + 0x2c);
    if (iVar8 != 0) {
      return 1;
    }
LAB_000287d8:
    ppcVar4 = &local_34;
    (**(code **)(**(int **)(param_1 + 0x90) + 0x14))(ppcVar4);
    FUN_00023594(param_1,ppcVar4);
LAB_000287ee:
    FUN_00021dbe(ppcVar4);
    return 0;
  }
  iVar8 = 0xc;
switchD_00028682_caseD_c:
  do {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) {
      FUN_00024580(param_1,0x2859d,0,iVar8);
      return 0;
    }
    iVar5 = FUN_00022632(*(ushort *)(param_1 + 0x98));
    if (iVar5 == 0) {
      if (extraout_r2 == 0x25) {
        iVar5 = 1;
      }
      else if ((extraout_r2 == 0x22) || (extraout_r2 == 0x27)) {
        iVar5 = 2;
      }
      else if (extraout_r2 == 0x3e) {
        iVar5 = 3;
      }
      else if (extraout_r2 == 0x4e) {
        iVar5 = 4;
      }
      else {
        iVar5 = 5;
      }
    }
    else {
      iVar5 = 0;
    }
    iVar8 = (int)(char)(&DAT_0002c509)[iVar5 + iVar8 * 6];
    switch(iVar8) {
    case 1:
      FUN_00021b1a(&local_34,"NTITY");
      FUN_00021dd8(param_1 + 0x70,local_34,local_30);
      iVar5 = FUN_00024f50(param_1);
      if (iVar5 == 0) {
        iVar8 = 1;
        goto LAB_0002866a;
      }
      break;
    case 2:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar8 = 2;
        goto LAB_0002866a;
      }
      break;
    case 3:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar5 = FUN_00024cd0(param_1);
      if (iVar5 == 0) {
        iVar8 = 3;
        goto LAB_0002866a;
      }
      break;
    case 4:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar8 = 4;
        goto LAB_0002866a;
      }
      break;
    case 5:
    case 6:
      goto switchD_000289d4_caseD_5;
    case 7:
      *(undefined1 *)(param_1 + 0x68) = 0;
      iVar5 = FUN_000250b4(param_1);
      if (iVar5 == 0) {
        iVar8 = 7;
        goto LAB_0002866a;
      }
      break;
    case 8:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar8 = 8;
        goto LAB_0002866a;
      }
      break;
    case 9:
      FUN_00021b1a(&local_34,"NDATA");
      FUN_00021dd8(param_1 + 0x70,local_34,local_30);
      iVar5 = FUN_00024f50(param_1);
      if (iVar5 == 0) {
        iVar8 = 9;
        goto LAB_0002866a;
      }
      break;
    case 10:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar8 = 10;
        goto LAB_0002866a;
      }
      break;
    case 0xb:
    case 0xc:
      *(undefined1 *)(param_1 + 0x61) = 1;
      iVar5 = FUN_00024cd0(param_1);
      if (iVar5 == 0) goto LAB_0002866a;
      goto switchD_000289d4_default;
    case 0xd:
      FUN_00024ad0(param_1);
      break;
    case 0xe:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar8 = 0xe;
        goto LAB_0002866a;
      }
      break;
    case 0xf:
      *(undefined1 *)(param_1 + 0x61) = 0;
      iVar5 = FUN_00024cd0(param_1);
      if (iVar5 == 0) {
        iVar8 = 0xf;
        goto LAB_0002866a;
      }
      break;
    case 0x10:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        iVar8 = 0x10;
        goto LAB_0002866a;
      }
      break;
    case 0x11:
    case 0x12:
      iVar5 = FUN_000283fc(param_1);
      if (iVar5 != 0) goto switchD_000289d4_default;
      local_44 = 0x2859d;
      uStack_40 = 0;
      goto LAB_0002866a;
    case 0x13:
    case 0x14:
      *(undefined1 *)(param_1 + 0x68) = 0;
      iVar5 = FUN_000250b4(param_1);
      if (iVar5 != 0) goto switchD_000289d4_default;
      local_3c = FUN_0002859c + 1;
      uStack_38 = 0;
      goto LAB_0002866a;
    case 0x15:
      iVar5 = FUN_00025064(param_1);
      if (iVar5 == 0) {
        local_34 = FUN_0002859c + 1;
        iVar8 = 0x15;
        local_30 = 0;
        goto LAB_0002866a;
      }
      break;
    case 0x16:
      FUN_00024ad0(param_1);
      return 1;
    case 0x17:
      FUN_00024ad0(param_1);
      goto switchD_00028682_caseD_17;
    default:
      goto switchD_000289d4_default;
    }
  } while( true );
switchD_000289d4_caseD_5:
  iVar5 = FUN_000283fc(param_1);
  if (iVar5 == 0) goto LAB_0002866a;
  goto switchD_000289d4_default;
}
