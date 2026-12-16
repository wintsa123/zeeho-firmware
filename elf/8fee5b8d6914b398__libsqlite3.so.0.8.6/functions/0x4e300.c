// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e4fc、FUN_0002ceb4、FUN_00018874、FUN_00020554、FUN_00020524，操作全局量 LAB_0004e3fc、LAB_0004e4e6，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0004e300
// 地址：0x4e300
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e300(int param_1,byte *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int local_28;
  int local_24 [2];

  iVar9 = *(int *)(param_1 + 8);
  local_28 = 0;
  local_24[0] = 0;
  if (param_2 == (byte *)0x0 || iVar9 == 0) {
    return;
  }
  bVar8 = *param_2;
  if (0x29 < bVar8) {
    if (bVar8 == 0x94) {
      bVar8 = 0x24;
      param_4 = 0x80;
      goto switchD_0004e332_caseD_24;
    }
    goto switchD_0004e332_caseD_14;
  }
  switch(bVar8) {
  case 0x13:
    FUN_0004e4fc(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4);
    break;
  default:
    goto switchD_0004e332_caseD_14;
  case 0x1b:
    FUN_0004e300(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4);
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    FUN_0004e300(param_1,uVar4,param_3,param_4);
    goto LAB_0004e3fc;
  case 0x1c:
    uVar3 = FUN_0002ceb4(*(undefined4 *)(iVar9 + 0xc));
    FUN_0004e4fc(param_1,*(undefined4 *)(param_2 + 0xc),uVar3,param_4 ^ 0x10);
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    FUN_0004e300(param_1,uVar4,param_3,param_4);
    iVar2 = *(int *)(*(int *)(iVar9 + 0xc) + 0x4c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + ~uVar3 * 4) = *(undefined4 *)(iVar9 + 0x88);
    }
LAB_0004e3fc:
    FUN_00018874(param_1);
    break;
  case 0x1d:
    bVar8 = 0x25;
    param_4 = 0x80;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
switchD_0004e332_caseD_24:
    pcVar5 = *(char **)(param_2 + 0xc);
    cVar6 = *pcVar5;
    if (cVar6 == -99) {
      cVar6 = pcVar5[0x26];
    }
    if (cVar6 == -0x62) {
      iVar2 = **(int **)(pcVar5 + 0x14);
LAB_0004e4e6:
      if (1 < iVar2) {
switchD_0004e332_caseD_14:
        iVar2 = FUN_00020554(param_2);
        if (iVar2 == 0) {
          iVar2 = FUN_00020524(param_2);
          if (iVar2 == 0) {
            uVar4 = FUN_0004dadc(param_1,param_2,&local_28);
            FUN_0002cf84(iVar9,0x15,uVar4,param_3,param_4 != 0);
          }
        }
        else {
          FUN_0002cf84(iVar9,0xd,0,param_3,0);
        }
        break;
      }
    }
    else if (cVar6 == 'w') {
      iVar2 = *(int *)**(undefined4 **)(pcVar5 + 0x14);
      goto LAB_0004e4e6;
    }
    uVar4 = FUN_0004dadc(param_1,pcVar5,&local_28);
    uVar1 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0x10),local_24);
    FUN_0003ac6c(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),bVar8,uVar4,
                 uVar1,param_3,param_4);
    break;
  case 0x20:
    FUN_0004e20c(param_1,param_2 + 0xc,param_2 + 0x14,param_3,0x4e301,param_4);
    break;
  case 0x21:
    uVar3 = FUN_0002ceb4(*(undefined4 *)(iVar9 + 0xc));
    if (param_4 == 0) {
      uVar7 = uVar3;
    }
    else {
      uVar7 = param_3;
    }
    FUN_0004dc6c(param_1,param_2,uVar3,uVar7);
    FUN_0002cf84(iVar9,0xd,0,param_3,0);
    iVar2 = *(int *)(*(int *)(iVar9 + 0xc) + 0x4c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + ~uVar3 * 4) = *(undefined4 *)(iVar9 + 0x88);
    }
    break;
  case 0x22:
  case 0x23:
    uVar4 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0xc),&local_28);
    FUN_0002cf84(iVar9,bVar8,uVar4,param_3,0);
  }
  if (local_28 != 0) {
    FUN_000207bc(param_1);
  }
  if (local_24[0] != 0) {
    FUN_000207bc(param_1);
  }
  return;
}
