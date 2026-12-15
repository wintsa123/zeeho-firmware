// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0001ae38、FUN_00039c60、FUN_0001cc90、FUN_00049488，操作全局量 DAT_00057edc、LAB_0001b2a4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001b0b8
// 地址：0x1b0b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001b0b8(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    *param_4 = 1;
    return 0;
  }
  puVar11 = *(undefined4 **)(param_1 + 8);
  *param_4 = *(byte *)(param_1 + 0x14) & 1;
  FUN_00049440(&local_38);
  switch(*puVar11) {
  case 0:
    puVar11[2] = local_38;
    puVar11[3] = uStack_34;
    if (*(char *)(puVar11 + 0xb) != '\0') {
      FUN_0001ae38(puVar11 + 5,param_1,param_2,&DAT_00057edc,5);
      if (*(char *)(puVar11 + 0x12) == '\0') goto LAB_0001b2a4;
      FUN_00039c60(param_2,extraout_r1,puVar11[0x13],(int)puVar11[0x13] >> 0x1f,0xe);
      cVar2 = *(char *)(puVar11 + 0xb);
LAB_0001b2a8:
      *puVar11 = 1;
      goto LAB_0001b11e;
    }
    if (*(char *)(puVar11 + 0x12) != '\0') {
      FUN_0001ae38(puVar11 + 0xc,param_1,param_2,&DAT_00058564,
                   *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x313));
LAB_0001b2a4:
      cVar2 = *(char *)(puVar11 + 0xb);
      goto LAB_0001b2a8;
    }
    *puVar11 = 1;
    goto LAB_0001b12e;
  case 1:
    cVar2 = *(char *)(puVar11 + 0xb);
LAB_0001b11e:
    if (((cVar2 != '\0') && (iVar5 = puVar11[6], iVar5 != 0)) && (puVar11[7] == 0)) {
      uVar10 = *(undefined4 *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar5;
      iVar5 = FUN_0001cc90(iVar5,param_2,0,param_4);
      puVar11[6] = *(undefined4 *)(param_1 + 4);
      puVar11[7] = iVar5;
      *(undefined4 *)(param_1 + 4) = uVar10;
      if ((iVar5 == 0) && (puVar6 = puVar11 + 5, *param_4 != 0)) goto LAB_0001b1ce;
    }
LAB_0001b12e:
    iVar5 = *(int *)(param_1 + 8);
    local_30 = local_38;
    uStack_2c = uStack_34;
    if ((*(char *)(iVar5 + 0x48) != '\0') && (*(int *)(iVar5 + 0x34) == 0)) {
      if ((*(char *)(iVar5 + 0x2c) != '\0') &&
         ((*(int *)(iVar5 + 0x18) != 0 && (*(int *)(iVar5 + 0x1c) == 0)))) {
        uVar12 = FUN_00049488(local_38,uStack_34,*(undefined4 *)(iVar5 + 8),
                              *(undefined4 *)(iVar5 + 0xc));
        iVar8 = (int)((ulonglong)uVar12 >> 0x20);
        uVar3 = (uint)uVar12;
        uVar7 = *(uint *)(iVar5 + 0x50);
        iVar9 = (int)uVar7 >> 0x1f;
        if ((int)((iVar8 - iVar9) - (uint)(uVar3 < uVar7)) < 0 !=
            (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)(uVar3 < uVar7)))) {
          uVar4 = *(uint *)(iVar5 + 0x4c);
          iVar1 = (int)uVar4 >> 0x1f;
          if ((int)((iVar8 - iVar1) - (uint)(uVar3 < uVar4)) < 0 ==
              (SBORROW4(iVar8,iVar1) != SBORROW4(iVar8 - iVar1,(uint)(uVar3 < uVar4)))) {
            if (*(int *)(iVar5 + 0x28) < 0) {
              (**(code **)(**(int **)(iVar5 + 0x18) + 0x38))
                        (*(int **)(iVar5 + 0x18),param_2,2,iVar5 + 0x28,0);
              if (*(int *)(iVar5 + 0x28) < 0) goto LAB_0001b272;
              uVar7 = *(uint *)(iVar5 + 0x50);
              iVar9 = (int)uVar7 >> 0x1f;
            }
            FUN_00039c60(param_2,0xe,uVar7 - uVar3,(iVar9 - iVar8) - (uint)(uVar7 < uVar3),0xe);
          }
          goto LAB_0001b148;
        }
      }
LAB_0001b272:
      FUN_0001ae38(puVar11 + 0xc,param_1,param_2,&DAT_00058564,
                   *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x313));
    }
LAB_0001b148:
    if (((*(char *)(puVar11 + 0x12) != '\0') && (iVar5 = puVar11[0xd], iVar5 != 0)) &&
       (puVar11[0xe] == 0)) {
      uVar10 = *(undefined4 *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar5;
      iVar5 = FUN_0001cc90(iVar5,param_2,0,param_4);
      puVar11[0xd] = *(undefined4 *)(param_1 + 4);
      puVar11[0xe] = iVar5;
      *(undefined4 *)(param_1 + 4) = uVar10;
      if ((iVar5 == 0) && (*param_4 != 0)) {
        puVar6 = puVar11 + 0xc;
LAB_0001b1ce:
        iVar5 = FUN_0001ae88(param_1,param_2,puVar6);
        return iVar5;
      }
    }
    if (*(char *)(puVar11 + 0xb) == '\0') {
      if (*(char *)(puVar11 + 0x12) == '\0') {
        iVar5 = puVar11[0xe];
      }
      else {
        iVar5 = puVar11[0xe];
        iVar8 = iVar5;
joined_r0x0001b1e8:
        if (iVar8 == 0) {
LAB_0001b1ea:
          *param_4 = 0;
          return 0;
        }
      }
    }
    else {
      iVar5 = puVar11[7];
      if (iVar5 == 0) goto LAB_0001b1ea;
      if (*(char *)(puVar11 + 0x12) != '\0') {
        iVar8 = puVar11[0xe];
        goto joined_r0x0001b1e8;
      }
    }
    puVar11[4] = iVar5;
    *puVar11 = 3;
    break;
  case 2:
    iVar5 = 0;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
    *param_4 = 1;
    break;
  case 3:
    iVar5 = puVar11[4];
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
    *param_4 = 0;
    break;
  default:
    iVar5 = 0;
  }
  return iVar5;
}
