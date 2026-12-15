// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0001e1c2、strcmp、FUN_000caca2、FUN_00025858，使用字符串 "P2P: P2P group interface not found"，并访问全局量 LAB_000494a8，根据条件分支处理。
// 名称：FUN_00049468
// 地址：0x49468
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00049468(int *param_1,int param_2)

{
  void *__ptr;
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;

  piVar6 = (int *)param_1[0x3d];
  if (piVar6 == (int *)0x0) {
    for (piVar6 = *(int **)param_1[0x33]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if ((piVar6[0xae] != 0) && (piVar6[0x8e] != 2)) goto LAB_000494a8;
    }
    if (param_1[0x2d3] == 0) {
      FUN_000204c8(5,"P2P: P2P group interface not found");
      return 0xffffffff;
    }
  }
LAB_000494a8:
  if (param_1[0x2d3] == 2) {
    pcVar8 = "GO";
    iVar1 = 2;
LAB_000494d4:
    if ((param_2 != 1) && (piVar6 != (int *)0x0)) {
LAB_00049630:
      FUN_0001e1c2(param_1,piVar6,pcVar8,iVar1,param_1,param_2);
    }
  }
  else {
    if (param_1[0x2d3] == 3) {
LAB_000494c6:
      pcVar8 = "client";
      param_1[0x3a] = 0;
      iVar1 = 1;
      param_1[0x3c] = 1;
      goto LAB_000494d4;
    }
    if (piVar6 != (int *)0x0) {
      iVar1 = *(int *)((int)piVar6 + 0x230);
      if (iVar1 == 0) goto LAB_000494c6;
      if (param_2 == 1) goto LAB_00049732;
      pcVar8 = "GO";
      goto LAB_00049630;
    }
LAB_00049732:
    pcVar8 = "GO";
  }
  iVar1 = strcmp(pcVar8,"client");
  if (iVar1 == 0) {
    FUN_000caca2(param_1,3);
    iVar1 = FUN_00025858(&LAB_000497a8_1,param_1,0);
    if (iVar1 != 0) {
      FUN_000204c8(2,
                   "P2P: PSK failure removal was scheduled, so use PSK failure as reason for group removal"
                  );
      FUN_000257a0(&LAB_000497a8_1,param_1,0);
      param_2 = 7;
    }
  }
  if (param_1[0x2f8] != 0) {
    param_1[0x2f8] = 0;
    FUN_00020b58(param_1[5],3,"P2P-CROSS-CONNECT-DISABLE %s %s",param_1 + 0x14,param_1 + 0x2f9);
  }
  if (param_2 - 2U < 7) {
    puVar2 = (&PTR_s_reason_FORMATION_FAILED_0010bc78)[param_2 - 2U];
  }
  else {
    if (param_2 == 1) goto LAB_00049554;
    puVar2 = &DAT_00157976;
  }
  FUN_00020b58(param_1[5],3,"P2P-GROUP-REMOVED %s %s%s",param_1 + 0x14,pcVar8,puVar2);
LAB_00049554:
  iVar1 = FUN_000257a0(0x4978d,param_1,0);
  if (0 < iVar1) {
    FUN_000204c8(2,"P2P: Cancelled P2P group freq_conflict timeout");
  }
  iVar1 = FUN_000257a0(&LAB_0004b1a0_1,param_1,0);
  if (0 < iVar1) {
    FUN_000204c8(2,"P2P: Cancelled P2P group idle timeout");
  }
  iVar1 = FUN_000257a0(0x4944d,param_1[5],0);
  if (0 < iVar1) {
    FUN_000204c8(2,"P2P: Cancelled P2P group formation timeout");
    param_1[0x2dc] = 0;
    FUN_00049420(param_1,1);
  }
  param_1[0x2dd] = 0;
  FUN_000257a0(&LAB_0004d2c0_1,param_1,0);
  FUN_000257a0(&LAB_0004f49c_1,param_1,0);
  iVar1 = *param_1;
  iVar3 = param_1[0x2d3];
  *(undefined4 *)(iVar1 + 0x78) = 0;
  if (iVar3 == 0) {
    __ptr = (void *)param_1[0x2b2];
    param_1[5] = param_1[4];
    uVar4 = *(byte *)((int)param_1 + 0xc49) & 8;
    if ((*(byte *)((int)param_1 + 0xc49) & 8) == 0) {
      *(uint *)(iVar1 + 0x68) = uVar4;
      param_1[0x2dc] = uVar4;
    }
    param_1[0x2e0] = 0;
    free(__ptr);
    param_1[0x2b2] = 0;
    free((void *)param_1[0x32b]);
    *(byte *)(param_1 + 0x312) = *(byte *)(param_1 + 0x312) & 0xfb;
    param_1[0x32b] = 0;
    param_1[0x32c] = 0;
    *(byte *)(param_1 + 0x315) = *(byte *)(param_1 + 0x315) & 0xdf;
    param_1[0x313] = 0;
    FUN_000204c8(2,"P2P: Remove temporary group network");
    if ((piVar6 == (int *)0x0) ||
       (((*(int *)((int)piVar6 + 0x2b8) == 0 && (*(int *)((int)piVar6 + 0x230) != 4)) &&
        (-1 < *(int *)((int)piVar6 + 0x90) << 0x16)))) {
      FUN_000204c8(2,"P2P: Temporary group network not found");
    }
    else {
      uVar7 = *(undefined4 *)((int)piVar6 + 8);
      if ((int *)param_1[0x3d] == piVar6) {
        FUN_00042fc2(param_1[0x6c],0);
        FUN_00083b80(param_1[0x6e],0);
        param_1[0x3d] = 0;
      }
      FUN_0001c94a(param_1[0x33],uVar7);
      FUN_000cceac(param_1);
      FUN_000d58fc(param_1);
    }
    if (param_1[0x29d] == 0) {
      if (*(code **)(param_1[0x6a] + 300) != (code *)0x0) {
        (**(code **)(param_1[0x6a] + 300))(param_1[0x4a]);
      }
    }
    else {
      FUN_00085f74(param_1);
    }
    uVar7 = 0;
    param_1[0x2e1] = 0;
    *(undefined2 *)(param_1 + 0x2e2) = 0;
  }
  else {
    FUN_000204c8(2,"P2P: Remove group interface %s",param_1 + 0x14);
    piVar6 = (int *)*param_1;
    pcVar8 = strdup((char *)(param_1 + 0x14));
    if (param_1[0x2d3] == 2) {
      uVar7 = 3;
    }
    else if (param_1[0x2d3] == 3) {
      uVar7 = 4;
    }
    else {
      uVar7 = 5;
    }
    FUN_000257a0(&LAB_0004f0c0_1,param_1,0);
    FUN_000cb1e8(*param_1,param_1,0);
    iVar1 = *piVar6;
    if (((iVar1 != 0) && (pcVar8 != (char *)0x0)) &&
       (pcVar5 = *(code **)(*(int *)(iVar1 + 0x1a8) + 0xf4), pcVar5 != (code *)0x0)) {
      (*pcVar5)(*(undefined4 *)(iVar1 + 0x128),uVar7,pcVar8);
    }
    free(pcVar8);
    uVar7 = 1;
  }
  return uVar7;
}
