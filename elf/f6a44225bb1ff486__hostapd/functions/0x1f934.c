// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_0007f554、FUN_00033bd0、FUN_000236d2、FUN_000236e8，使用字符串 "Completing interface initialization"，并访问全局量 LAB_0001f9f8，根据条件分支处理。
// 名称：FUN_0001f934
// 地址：0x1f934
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f934(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;

  piVar6 = *(int **)param_1[10];
  if (param_2 != 0) goto LAB_0001f9f8;
  FUN_000337a0(2,"Completing interface initialization");
  iVar2 = 0;
  if (param_1[0x11d] == 0) {
LAB_0001fa8e:
    if ((param_1[0x119] != 0) && (iVar3 = FUN_0007f554(param_1), iVar3 != 0)) {
      FUN_000337a0(5,"Failed to prepare rates table.");
      FUN_00033bd0(piVar6,0,1,4,"Failed to prepare rates table.");
      goto LAB_0001f9f8;
    }
    if (((*(int *)(piVar6[1] + 0x10) < -1) || (iVar3 = FUN_000236d2(piVar6), iVar3 == 0)) ||
       (*(int *)(piVar6[1] + 0x10) < -1)) {
      if (((*(int *)(piVar6[1] + 0x14) < -1) || (iVar3 = FUN_000236e8(piVar6), iVar3 == 0)) ||
         (*(int *)(piVar6[1] + 0x14) == -1)) {
        puVar8 = (undefined4 *)((int)piVar6 + 0x11);
        for (uVar7 = 0; uVar7 < (uint)param_1[9]; uVar7 = uVar7 + 1) {
          iVar3 = ((undefined4 *)param_1[10])[uVar7];
          if (uVar7 != 0) {
            *(undefined4 *)(iVar3 + 0x11) = *puVar8;
            *(undefined2 *)(iVar3 + 0x15) = *(undefined2 *)(puVar8 + 1);
          }
          iVar5 = FUN_0001e4d0(iVar3,uVar7 == 0);
          if (iVar5 != 0) goto LAB_0001fb9e;
          iVar5 = FUN_0001e460(*(int *)(iVar3 + 8) + 0x2a0);
          if (iVar5 != 0) {
            puVar8 = (undefined4 *)(iVar3 + 0x11);
          }
        }
        piVar6 = *(int **)param_1[10];
        iVar3 = 0;
        do {
          iVar5 = param_1[3] + iVar3 * 0x10;
          iVar5 = FUN_000237c6(piVar6,iVar3,*(undefined4 *)(iVar5 + 0x88),
                               *(undefined4 *)(iVar5 + 0x8c),*(undefined4 *)(iVar5 + 0x90),
                               *(undefined4 *)(iVar5 + 0x94));
          if (iVar5 != 0) {
            FUN_000337a0(2,"Failed to set TX queue parameters for queue %d.",iVar3);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        FUN_00079808(param_1);
        if (*(int *)(*piVar6 + 0x458) != 0) {
          iVar3 = **(int **)piVar6[1];
          if (*(int *)(iVar3 + 0x154) == 1) {
            iVar3 = FUN_0001eb8c(piVar6,*(undefined4 *)(iVar3 + 0x158),
                                 *(undefined4 *)(iVar3 + 0x15c));
            if (iVar3 != 0) {
              pcVar4 = "Failed to set accept acl";
LAB_0001fb5e:
              FUN_000337a0(2,pcVar4);
            }
          }
          else if ((*(int *)(iVar3 + 0x154) == 0) &&
                  (iVar3 = FUN_0001eb8c(piVar6,*(undefined4 *)(iVar3 + 0x160),
                                        *(undefined4 *)(iVar3 + 0x164)), iVar3 != 0)) {
            pcVar4 = "Failed to set deny acl";
            goto LAB_0001fb5e;
          }
        }
        iVar3 = FUN_00023808(piVar6);
        if (-1 < iVar3) {
          if (((param_1[0x10e] & 4U) != 0) && (iVar2 == 0)) {
            FUN_000337a0(2,"%s: Wait for CAC to complete","hostapd_setup_interface_complete_sync");
            return 0;
          }
LAB_0001fa3a:
          FUN_0001f8e0(param_1,6);
          FUN_000338a0(*(undefined4 *)(*(int *)param_1[10] + 0x528),3,"AP-ENABLED ");
          if ((code *)piVar6[0x179] != (code *)0x0) {
            (*(code *)piVar6[0x179])(piVar6[0x17a]);
          }
          FUN_000337a0(2,"%s: Setup of interface done.",*(undefined4 *)(*(int *)param_1[10] + 8));
          iVar2 = *param_1;
          if ((iVar2 != 0) && (*(int *)(iVar2 + 0x38) != 0)) {
            *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + -1;
          }
          for (uVar7 = 0; uVar7 < (uint)param_1[9]; uVar7 = uVar7 + 1) {
            FUN_00031502(*(undefined4 *)(param_1[10] + uVar7 * 4));
          }
          return 0;
        }
        FUN_000337a0(5,"%s: Failed to commit driver configuration",
                     "hostapd_setup_interface_complete_sync");
        goto LAB_0001f9f8;
      }
      pcVar4 = "Could not set fragmentation threshold for kernel driver";
    }
    else {
      pcVar4 = "Could not set RTS threshold for kernel driver";
    }
  }
  else {
    uVar1 = FUN_0007faec(*(undefined4 *)(param_1[3] + 0x40));
    FUN_000337a0(2,"Mode: %s  Channel: %d  Frequency: %d MHz",uVar1,
                 *(undefined1 *)(param_1[3] + 0x19),param_1[0x11d]);
    if ((param_1[0x10e] & 4U) == 0) {
      iVar2 = FUN_000802f4();
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0001f9f8;
      }
LAB_0001f98e:
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00080b88(param_1);
      if (iVar2 < 1) {
        if (iVar2 != 0) goto LAB_0001f9f8;
        goto LAB_0001f98e;
      }
      FUN_000337a0(2,"Proceed with AP/channel setup");
      if (iVar2 == 1) goto LAB_0001fa3a;
    }
    iVar3 = piVar6[1];
    iVar3 = FUN_0002366c(piVar6,*(undefined4 *)(iVar3 + 0x40),param_1[0x11d],
                         *(undefined1 *)(iVar3 + 0x19),*(undefined4 *)(iVar3 + 0x1c),
                         *(undefined1 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x120),
                         *(undefined4 *)(iVar3 + 0x138),*(undefined4 *)(iVar3 + 0x180),
                         *(undefined4 *)(iVar3 + 0x124),*(undefined1 *)(iVar3 + 0x140),
                         *(undefined1 *)(iVar3 + 0x141),*(undefined1 *)(iVar3 + 0x142));
    if (iVar3 == 0) goto LAB_0001fa8e;
    pcVar4 = "Could not set channel for kernel driver";
  }
  FUN_000337a0(5,pcVar4);
LAB_0001f9f8:
  FUN_000337a0(5,"Interface initialization failed");
  FUN_0001f8e0(param_1,1);
  FUN_000338a0(piVar6[0x14a],3,"AP-DISABLED ");
  if ((*param_1 == 0) || (*(int *)(*param_1 + 0x38) == 0)) {
    if (piVar6[0x179] != 0) {
      FUN_0003247e(0,0,&LAB_0001e47e_1,param_1,0);
    }
  }
  else {
    FUN_00032964();
  }
  return 0xffffffff;
LAB_0001fb9e:
  while( true ) {
    piVar6 = *(int **)(param_1[10] + uVar7 * 4);
    FUN_0001f678(piVar6);
    FUN_0001f402(piVar6);
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
  }
  goto LAB_0001f9f8;
}
