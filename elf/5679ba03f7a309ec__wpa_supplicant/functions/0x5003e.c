// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020b58、FUN_0001e1c8、FUN_000204c8、FUN_00024f92、FUN_0004f620，使用字符串 "P2P-INVITATION-RESULT status=%d"，并访问全局量 LAB_00050146，根据条件分支处理。
// 名称：FUN_0005003e
// 地址：0x5003e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005003e(int *param_1,int param_2,undefined1 *param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  if (param_3 == (undefined1 *)0x0) {
    FUN_00020b58(param_1,3,"P2P-INVITATION-RESULT status=%d ",param_2);
  }
  else {
    FUN_00020b58(param_1,3,"P2P-INVITATION-RESULT status=%d %02x:%02x:%02x:%02x:%02x:%02x",param_2,
                 *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
  }
  FUN_0001e1c8(param_1,param_2,param_3);
  FUN_000204c8(2,"P2P: Invitation result - status=%d peer=%02x:%02x:%02x:%02x:%02x:%02x",param_2,
               *param_5,param_5[1],param_5[2],param_5[3],param_5[4],param_5[5]);
  if (param_1[0x2df] == -1) {
    iVar8 = *(int *)(*param_1 + 0x6c);
    if (param_2 != 8) {
      if (param_2 != 0) {
        return;
      }
      if (iVar8 == 0) {
        return;
      }
      if (*(int *)(iVar8 + 0xf4) == 0) {
        return;
      }
      if (*(int *)(*(int *)(iVar8 + 0xf4) + 0x230) == 3) {
        FUN_00024f92(*param_1 + 0x78);
        return;
      }
      return;
    }
    if (iVar8 == 0) {
      return;
    }
    iVar5 = *(int *)(iVar8 + 0xf4);
    if (iVar5 == 0) {
      return;
    }
    if (*(int *)(iVar5 + 0x230) != 3) {
      return;
    }
    if (*(int *)(iVar5 + 700) == 0) {
      return;
    }
    uVar3 = FUN_0004f620(*(undefined4 *)(iVar8 + 0x14),param_5,*(undefined4 *)(iVar5 + 0x10),
                         *(undefined4 *)(iVar5 + 0x14));
    FUN_00049a48(iVar8,uVar3,param_5,1);
    return;
  }
  if (param_2 == 1) {
    FUN_000204c8(2,
                 "P2P: Waiting for peer to start another invitation exchange to indicate readiness for re-invocation"
                );
LAB_00050146:
    FUN_0004c014(param_1);
    return;
  }
  if (param_2 != 0) {
    if (param_2 == 8) {
      uVar3 = FUN_0001c8f8(param_1[0x33]);
      FUN_00049a48(param_1,uVar3,param_5,1);
    }
    goto LAB_00050146;
  }
  iVar8 = FUN_0001c8f8(param_1[0x33]);
  if (iVar8 == 0) {
    FUN_000204c8(5,"P2P: Could not find persistent group data matching with invitation");
    return;
  }
  FUN_00020a34(param_1,2,"P2P: 50 ms wait on current channel before starting persistent group");
  FUN_00024f60(0,50000);
  if (param_6 < 1) {
LAB_000501a0:
    if ((0 < param_7) && (*(int *)(iVar8 + 0x230) != 3)) {
LAB_0005025a:
      iVar5 = FUN_0004a6fc(param_1,param_4,param_7);
      if (iVar5 != 0) {
        param_6 = param_7;
        goto LAB_000501c0;
      }
    }
  }
  else {
    if (*(int *)(iVar8 + 0x230) == 3) {
      iVar5 = FUN_0004a6fc(param_1,param_4,param_6);
      if (iVar5 != 0) goto LAB_000501c0;
      goto LAB_000501a0;
    }
    if (0 < param_7) goto LAB_0005025a;
  }
  param_6 = 0;
LAB_000501c0:
  uVar3 = FUN_0001fc60(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
  FUN_000204c8(2,"P2P: Persistent group invitation success - op_freq=%d MHz SSID=%s",param_6,uVar3);
  bVar9 = *(int *)(iVar8 + 0x230) == 3;
  iVar6 = param_1[0x317];
  iVar5 = param_1[0x32f];
  bVar1 = *(byte *)(param_1 + 0x312);
  iVar7 = param_1[0x330];
  uVar3 = 0;
  if (bVar9) {
    uVar3 = 0xf;
  }
  bVar2 = *(byte *)((int)param_1 + 0xc49);
  uVar4 = FUN_0005913e(*(undefined4 *)(*param_1 + 0x60));
  FUN_0004de84(param_1,iVar8,bVar9,iVar6,param_6,iVar7,(bVar1 & 0x7f) >> 6,bVar1 >> 7,iVar5,
               (bVar2 & 3) >> 1,bVar2 & 1,param_4,uVar3,1,uVar4);
  return;
}
