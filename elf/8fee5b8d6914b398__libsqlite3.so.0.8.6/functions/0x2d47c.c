// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ceb4、FUN_0002cf84、FUN_000274a4、FUN_0002d43c、FUN_0002d454，操作全局量 DAT_0009a104、LAB_0002d704，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0002d47c
// 地址：0x2d47c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002d47c(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,
                undefined1 *param_6,undefined4 param_7,int param_8,int *param_9,undefined4 param_10)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int local_30;

  piVar7 = (int *)param_1[2];
  iVar10 = piVar7[0x22];
  uVar2 = FUN_0002ceb4(piVar7[3]);
  if (param_8 != 0) {
    local_30 = FUN_0002cf84(piVar7,0x16,param_8,0,0);
    uVar4 = *param_4;
    iVar5 = *param_5;
    if (param_9 != (int *)0x0) {
      *param_9 = *param_9 + 1;
    }
    iVar5 = FUN_0002cf84(piVar7,0x5f,uVar4,param_8 + 1,iVar5);
    FUN_000274a4(piVar7,iVar5,param_9,0xfffffffa);
    FUN_0002cf84(piVar7,0x12,iVar5 + 2,uVar2,iVar5 + 2);
    if (local_30 < 0) {
      local_30 = piVar7[0x22] + -1;
    }
    if (*(char *)(*piVar7 + 0x45) == '\0') {
      puVar3 = (undefined1 *)(local_30 * 0x14 + piVar7[0x16]);
    }
    else {
      puVar3 = &DAT_0009a104;
    }
    *(int *)(puVar3 + 8) = piVar7[0x22];
    FUN_0002cf84(piVar7,0x54,*param_4,param_8 + 1,*param_5 + -1);
    FUN_0002cf84(piVar7,0x4c,1,param_8,0);
  }
  if (*(char *)(*param_1 + 0x45) != '\0') {
    return 0;
  }
  if (0 < *param_3) {
    FUN_0002d43c(piVar7,*param_3,uVar2);
  }
  switch(*param_6) {
  case 10:
    FUN_0002d454(param_1,*param_4,*(undefined4 *)(param_6 + 8),1);
    break;
  case 0xb:
    if (*(char *)((int)param_1 + 0x13) == '\0') {
      iVar5 = param_1[0xb] + 1;
      param_1[0xb] = iVar5;
    }
    else {
      bVar6 = *(char *)((int)param_1 + 0x13) - 1;
      *(byte *)((int)param_1 + 0x13) = bVar6;
      iVar5 = param_1[bVar6 + 0x58];
    }
    iVar8 = *param_5;
    uVar9 = *(undefined4 *)(param_6 + 4);
    uVar4 = FUN_0002cf84(piVar7,99,*param_4,iVar8,iVar5);
    FUN_000274a4(piVar7,uVar4,uVar9,iVar8);
    FUN_000187f8(param_1,*param_4,*param_5);
    FUN_0002cf84(piVar7,0x7e,*(undefined4 *)(param_6 + 8),iVar5,0);
    if (iVar5 != 0) {
      FUN_000207bc(param_1,iVar5);
    }
    break;
  case 0xc:
    cVar1 = *(char *)((int)param_1 + 0x13);
    if (cVar1 == '\0') {
      iVar8 = param_1[0xb] + 1;
      iVar5 = iVar8;
LAB_0002d704:
      iVar8 = iVar8 + 1;
      param_1[0xb] = iVar8;
    }
    else {
      bVar6 = cVar1 - 1;
      *(byte *)((int)param_1 + 0x13) = bVar6;
      iVar5 = param_1[bVar6 + 0x58];
      if (bVar6 == 0) {
        iVar8 = param_1[0xb];
        goto LAB_0002d704;
      }
      *(byte *)((int)param_1 + 0x13) = cVar1 - 2U;
      iVar8 = param_1[(byte)(cVar1 - 2U) + 0x58];
    }
    FUN_0002cf84(piVar7,99,*param_4,*param_5,iVar5);
    FUN_0002cf84(piVar7,0x72,*(undefined4 *)(param_6 + 8),iVar8,0);
    FUN_0002cf84(piVar7,0x73,*(undefined4 *)(param_6 + 8),iVar5,iVar8);
    if (0 < piVar7[0x22]) {
      *(undefined1 *)(piVar7[0x22] * 0x14 + piVar7[0x16] + -0x11) = 8;
    }
    if (iVar8 != 0) {
      FUN_000207bc(param_1,iVar8);
    }
    if (iVar5 != 0) {
      FUN_000207bc(param_1,iVar5);
    }
    break;
  case 0xd:
    iVar5 = *(int *)(param_6 + 0xc);
    if (iVar5 == 0) {
      iVar5 = FUN_000207f8(param_1,*param_5);
      *(int *)(param_6 + 0xc) = iVar5;
      *(int *)(param_6 + 0x10) = *param_5;
    }
    FUN_0002d454(param_1,*param_4,iVar5,*param_5);
    FUN_0002cf84(piVar7,0x10,*(undefined4 *)(param_6 + 8),0,0);
    iVar5 = *param_2;
    if (iVar5 == 0) goto LAB_0002d59c;
    goto LAB_0002d6e4;
  default:
    FUN_0002cf84(piVar7,0x57,*param_4,*param_5,0);
    FUN_000187f8(param_1,*param_4,*param_5);
  }
  iVar5 = *param_2;
  if (iVar5 != 0) {
LAB_0002d6e4:
    FUN_0002cf84(piVar7,0x44,iVar5,param_10,0);
  }
LAB_0002d59c:
  if (*(int *)(piVar7[3] + 0x4c) != 0) {
    *(int *)(*(int *)(piVar7[3] + 0x4c) + ~uVar2 * 4) = piVar7[0x22];
  }
  FUN_0002cf84(piVar7,0x48,param_7,0,0);
  return iVar10;
}
