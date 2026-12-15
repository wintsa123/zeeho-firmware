// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e300、FUN_0002ceb4、FUN_00018874、FUN_00020524、FUN_00020554，操作全局量 LAB_0004e6e4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0004e4fc
// 地址：0x4e4fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e4fc(int param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  byte bVar9;
  int local_28;
  int local_24;

  iVar8 = *(int *)(param_1 + 8);
  local_28 = 0;
  local_24 = 0;
  if (param_2 == (byte *)0x0 || iVar8 == 0) {
    return;
  }
  bVar1 = *param_2;
  bVar9 = bVar1 ^ 1;
  if (0x29 < bVar1) {
    if (bVar1 == 0x94) {
      bVar9 = 0x25;
      param_4 = 0x80;
      goto switchD_0004e530_caseD_24;
    }
    goto switchD_0004e530_caseD_14;
  }
  switch(bVar1) {
  case 0x13:
    FUN_0004e300(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4);
    break;
  default:
    goto switchD_0004e530_caseD_14;
  case 0x1b:
    uVar4 = FUN_0002ceb4(*(undefined4 *)(iVar8 + 0xc));
    FUN_0004e300(param_1,*(undefined4 *)(param_2 + 0xc),uVar4,param_4 ^ 0x10);
    uVar5 = *(undefined4 *)(param_2 + 0x10);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    FUN_0004e4fc(param_1,uVar5,param_3,param_4);
    iVar3 = *(int *)(*(int *)(iVar8 + 0xc) + 0x4c);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + ~uVar4 * 4) = *(undefined4 *)(iVar8 + 0x88);
    }
    FUN_00018874(param_1);
    break;
  case 0x1c:
    FUN_0004e4fc(param_1,*(undefined4 *)(param_2 + 0xc),param_3,param_4);
    uVar5 = *(undefined4 *)(param_2 + 0x10);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    FUN_0004e4fc(param_1,uVar5,param_3,param_4);
    FUN_00018874(param_1);
    break;
  case 0x1d:
    bVar9 = 0x24;
    param_4 = 0x80;
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
switchD_0004e530_caseD_24:
    pcVar6 = *(char **)(param_2 + 0xc);
    cVar7 = *pcVar6;
    if (cVar7 == -99) {
      cVar7 = pcVar6[0x26];
    }
    if (cVar7 == -0x62) {
      iVar3 = **(int **)(pcVar6 + 0x14);
LAB_0004e6e4:
      if (1 < iVar3) {
switchD_0004e530_caseD_14:
        iVar3 = FUN_00020524(param_2);
        if (iVar3 == 0) {
          iVar3 = FUN_00020554(param_2);
          if (iVar3 == 0) {
            uVar5 = FUN_0004dadc(param_1,param_2,&local_28);
            FUN_0002cf84(iVar8,0x16,uVar5,param_3,param_4 != 0);
          }
        }
        else {
          FUN_0002cf84(iVar8,0xd,0,param_3,0);
        }
        break;
      }
    }
    else if (cVar7 == 'w') {
      iVar3 = *(int *)**(undefined4 **)(pcVar6 + 0x14);
      goto LAB_0004e6e4;
    }
    uVar5 = FUN_0004dadc(param_1,pcVar6,&local_28);
    uVar2 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0x10),&local_24);
    FUN_0003ac6c(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),bVar9,uVar5,
                 uVar2,param_3,param_4);
    break;
  case 0x20:
    FUN_0004e20c(param_1,param_2 + 0xc,param_2 + 0x14,param_3,0x4e4fd,param_4);
    break;
  case 0x21:
    if (param_4 == 0) {
      uVar4 = FUN_0002ceb4(*(undefined4 *)(iVar8 + 0xc));
      FUN_0004dc6c(param_1,param_2,param_3,uVar4);
      iVar3 = *(int *)(*(int *)(iVar8 + 0xc) + 0x4c);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + ~uVar4 * 4) = *(undefined4 *)(iVar8 + 0x88);
      }
    }
    else {
      FUN_0004dc6c(param_1,param_2,param_3,param_3);
    }
    break;
  case 0x22:
  case 0x23:
    uVar5 = FUN_0004dadc(param_1,*(undefined4 *)(param_2 + 0xc),&local_28);
    FUN_0002cf84(iVar8,bVar9,uVar5,param_3,0);
  }
  if (local_28 != 0) {
    FUN_000207bc(param_1);
  }
  if (local_24 != 0) {
    FUN_000207bc(param_1);
  }
  return;
}
