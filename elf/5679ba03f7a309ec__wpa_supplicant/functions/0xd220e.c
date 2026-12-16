// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000204c8、FUN_000c9a48、FUN_000d7efa、FUN_000d7b38，使用字符串 "alpha2="，并访问全局量 DAT_00152268，根据条件分支处理。
// 名称：FUN_000d220e
// 地址：0xd220e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d220e(int param_1,uint *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int *piVar7;
  undefined1 uStack_19;

  iVar4 = param_1;
  do {
    iVar3 = iVar4;
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 == 0) break;
  } while (iVar4 != iVar3);
  if (param_2 != (uint *)0x0) {
    if (*param_2 < 5) {
      puVar5 = *(undefined **)(&DAT_00152268 + *param_2 * 4);
    }
    else {
      puVar5 = &DAT_000f6aa1;
    }
    if (param_2[1] < 5) {
      puVar6 = (&PTR_s_UNKNOWN_0015ca7c_0xc_0015227c)[param_2[1]];
    }
    else {
      puVar6 = &DAT_000f6aa1;
    }
    if ((char)param_2[2] == '\0') {
      pcVar2 = "";
      param_2 = (uint *)&DAT_00157976;
    }
    else {
      pcVar2 = " alpha2=";
      param_2 = param_2 + 2;
    }
    FUN_00020a34(iVar3,3,"CTRL-EVENT-REGDOM-CHANGE init=%s type=%s%s%s",puVar5,puVar6,pcVar2,param_2
                );
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    for (piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x18); iVar4 = (int)(piVar7 + -2),
        piVar7 != (int *)(*(int *)(param_1 + 4) + 0x18); piVar7 = (int *)*piVar7) {
      FUN_000204c8(2,"%s: Updating hw mode",piVar7 + 0x12);
      FUN_000c9a48(iVar4);
      uVar1 = 0;
      if (*(code **)(piVar7[0x68] + 0x54) != (code *)0x0) {
        uVar1 = (**(code **)(piVar7[0x68] + 0x54))
                          (piVar7[0x48],piVar7 + 0x351,(int)piVar7 + 0xd46,&uStack_19);
      }
      piVar7[0x350] = uVar1;
      if (piVar7[0x354] == 0) {
        if ((piVar7[0x71] != 0) && (piVar7[0x355] == 0)) {
          FUN_00020a34(iVar4,2,"Channel list changed - restart sched_scan");
          FUN_000d7efa(iVar4);
        }
      }
      else {
        FUN_000d7b38(iVar4);
        FUN_000d78d0(iVar4);
      }
    }
    FUN_0004f4d2(param_1,1);
  }
  return;
}
