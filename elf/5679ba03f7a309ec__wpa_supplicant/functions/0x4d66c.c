// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004886c、FUN_00020060、FUN_00020a34、FUN_000ca45c，使用字符串 "Failed to generate random MAC address"，并访问全局量 LAB_0004d756，根据条件分支处理。
// 名称：FUN_0004d66c
// 地址：0x4d66c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d66c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  char *pcVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint local_18;
  undefined2 local_14;

  piVar3 = *(int **)(param_1 + 0xcc);
  local_18 = 0;
  local_14 = 0;
  if (piVar3[0xce] == 0) {
    return 0;
  }
  if (piVar3[0xce] == 2) {
    iVar1 = FUN_0004886c(piVar3 + 0xcf);
    if (iVar1 == 0) {
      return 0;
    }
    uVar7 = FUN_0004886c((undefined4 *)(param_1 + 0x44));
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      *(undefined4 *)(iVar1 + 0x33c) = *(undefined4 *)(param_1 + 0x44);
      *(undefined2 *)(iVar1 + 0x340) = *(undefined2 *)(param_1 + 0x48);
      return 0;
    }
LAB_0004d756:
    uVar2 = 0;
  }
  else {
    if (*piVar3 == 0) {
      iVar1 = FUN_00020060(&local_18);
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0xcc);
        *(uint *)(iVar1 + 0x33c) = local_18;
        *(undefined2 *)(iVar1 + 0x340) = local_14;
        goto LAB_0004d6e0;
      }
      pcVar5 = "Failed to generate random MAC address";
    }
    else {
      uVar7 = FUN_0004886c(piVar3 + 0xcf);
      puVar4 = (uint *)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        return 0;
      }
      local_18 = *puVar4;
      local_14 = (undefined2)puVar4[1];
      FUN_00020a34(param_1,2,"Restore last used MAC address.");
LAB_0004d6e0:
      pcVar6 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1dc);
      if ((pcVar6 == (code *)0x0) ||
         (iVar1 = (*pcVar6)(*(undefined4 *)(param_1 + 0x128),&local_18), iVar1 < 0)) {
        pcVar5 = "Failed to set random MAC address";
      }
      else {
        iVar1 = FUN_000ca45c(param_1);
        if (-1 < iVar1) {
          FUN_00020a34(param_1,2,"Using random MAC address %02x:%02x:%02x:%02x:%02x:%02x",
                       local_18 & 0xff,local_18 >> 8 & 0xff,local_18 >> 0x10 & 0xff,local_18 >> 0x18
                       ,(undefined1)local_14,local_14._1_1_);
          goto LAB_0004d756;
        }
        pcVar5 = "Could not update MAC address information";
      }
    }
    FUN_00020a34(param_1,3,pcVar5);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
