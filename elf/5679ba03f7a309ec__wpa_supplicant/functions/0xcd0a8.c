// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020f40、FUN_00024e10、FUN_00020a34、FUN_00024e3c、FUN_00024f92，使用字符串 "Re-association to the same ESS"，并访问全局量 UNK_000c201d，根据条件分支处理。
// 名称：FUN_000cd0a8
// 地址：0xcd0a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cd0a8(int *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  void *__ptr;
  undefined4 uVar3;
  undefined4 extraout_r1;
  char *pcVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar6;
  undefined4 unaff_lr;
  int iVar7;

  *(byte *)((int)param_1 + 0xd82) = *(byte *)((int)param_1 + 0xd82) & 0x9f;
  piVar5 = param_1;
  iVar2 = param_2;
  iVar7 = param_3;
  FUN_00020f40(param_1[0xd5]);
  iVar6 = *(int *)(param_3 + 0x358);
  param_1[0xd5] = 0;
  if (iVar6 == -1) {
    iVar6 = *(int *)(param_1[0x33] + 0x2cc);
  }
  *(byte *)(param_1 + 0x418) = *(byte *)(param_1 + 0x418) & 0xef;
  FUN_00024e10(param_1);
  *(byte *)((int)param_1 + 0xed) = *(byte *)((int)param_1 + 0xed) & 0xfc;
  if (param_1[0x3e] == param_3) {
    FUN_00020a34(param_1,2,"Re-association to the same ESS",param_1[0x3e],piVar5,iVar2,iVar7);
    *(byte *)((int)param_1 + 0xed) = *(byte *)((int)param_1 + 0xed) | 2;
    if (param_1[0x3f] != 0) {
      if (param_1[0x3f] == param_2) {
        FUN_00024e3c(param_1);
        *(byte *)((int)param_1 + 0xed) = *(byte *)((int)param_1 + 0xed) | 1;
      }
      else {
        FUN_00024f92(param_1 + 9);
      }
    }
  }
  else {
    free((void *)param_1[0x29c]);
    param_1[0x29c] = 0;
  }
  FUN_000c9018(param_1[0x33],param_3);
  if (iVar6 < 1) {
    if (((iVar6 == 0) && ((int)((uint)*(byte *)((int)param_1 + 0x366) << 0x1c) < 0)) &&
       (iVar2 = FUN_000ca65a(param_1), iVar2 < 0)) {
      return;
    }
  }
  else if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xed) << 0x1e)) {
    iVar2 = FUN_000ca53c(param_1,iVar6);
    if (iVar2 < 0) {
      return;
    }
    FUN_000437ca(param_1[0x6c],param_3);
  }
  param_1[0x3e] = param_3;
  FUN_00048524(param_1[0xdd]);
  iVar2 = *(int *)(param_3 + 0x230);
  param_1[0xdd] = 0;
  if (iVar2 - 2U < 3) {
    if ((param_1[0xb8] & 0x40U) != 0) {
      iVar2 = FUN_0008601c(param_1,param_3);
      if (iVar2 < 0) {
        FUN_000ccbc0(param_1,0);
        if (*(int *)(param_3 + 0x230) == 4) {
          piVar5 = *(int **)(*param_1 + 0x68);
          if (piVar5 == param_1) {
            FUN_000257a0(0x4944d,piVar5[5],0,*param_1,param_1,extraout_r1,unaff_r4,unaff_lr);
            FUN_000256e6(0,0,0x4944d,piVar5[5],0);
          }
          return;
        }
      }
      else {
        param_1[0x3f] = param_2;
      }
      return;
    }
    pcVar4 = "Driver does not support AP mode";
    uVar3 = 3;
  }
  else if (iVar2 == 5) {
    pcVar4 = "mesh mode support not included in the build";
    uVar3 = 5;
  }
  else {
    FUN_000d51f8(param_1,param_3);
    iVar2 = FUN_0003b340(param_1,param_3,param_2);
    if (iVar2 != 0) {
      return;
    }
    if (param_2 != 0) {
      FUN_0003fc0c(param_1[0x6c],param_2 + 0x8c,*(undefined4 *)(param_2 + 0x84));
    }
    if (((param_1[0xb8] & 0x20U) != 0) && (*(int *)(param_3 + 0x230) == 0)) {
      if ((param_2 == 0) || (param_3 == 0)) {
        return;
      }
      if (param_1[0x367] == 0) {
        if ((char)param_1[0x3b] == '\0') {
          iVar2 = FUN_000cb1bc(param_1,"sme-connect",param_3,0,param_1,param_2,param_3,unaff_r4,
                               unaff_r5,unaff_r6,unaff_r7,unaff_lr);
          if (iVar2 != 0) {
            FUN_00020a34(param_1,2,"SME: Remove previous pending sme-connect");
            FUN_000ca8cc(param_1,"sme-connect",0);
          }
          FUN_000d7ca0(param_1);
          pbVar1 = (byte *)FUN_000252ba(0xc);
          if (pbVar1 == (byte *)0x0) {
            return;
          }
          *(int *)(pbVar1 + 4) = param_2;
          *(int *)(pbVar1 + 8) = param_3;
          *pbVar1 = *pbVar1 | 1;
          param_1[0x27a] = 0;
          *(undefined2 *)(param_1 + 0x27b) = 0;
          param_1[0x28f] = 0;
          iVar2 = FUN_000cab30(param_1,*(undefined4 *)(param_2 + 0x50),"sme-connect",1,&UNK_000c201d
                               ,pbVar1);
          if (iVar2 < 0) {
            FUN_000c9d28(pbVar1);
            return;
          }
          return;
        }
        pcVar4 = "SME: Reject sme_authenticate() in favor of explicit roam request";
      }
      else {
        pcVar4 = "SME: Reject sme_authenticate() call since connect_work exist";
      }
      FUN_00020a34(param_1,2,pcVar4);
      return;
    }
    if (param_1[0x367] == 0) {
      iVar2 = FUN_000cb1bc(param_1,"connect");
      if (iVar2 == 0) {
        if ((*(uint *)(param_3 + 0x230) & 0xfffffffb) == 1) {
          param_1[0x26e] = 1;
        }
        FUN_000d7ca0(param_1);
        __ptr = (void *)FUN_000252ba(0xc);
        if (__ptr == (void *)0x0) {
          return;
        }
        *(int *)((int)__ptr + 4) = param_2;
        *(int *)((int)__ptr + 8) = param_3;
        if (param_2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(param_2 + 0x50);
        }
        iVar2 = FUN_000cab30(param_1,uVar3,"connect",1,0xce28d,__ptr);
        if (iVar2 < 0) {
          free(__ptr);
          return;
        }
        return;
      }
      pcVar4 = "Reject wpa_supplicant_associate() call since pending work exist";
    }
    else {
      pcVar4 = "Reject wpa_supplicant_associate() call since connect_work exist";
    }
    uVar3 = 2;
  }
  FUN_00020a34(param_1,uVar3,pcVar4);
  return;
}
