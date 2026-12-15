// 功能：内部函数：作为内部辅助例程执行数据处理；调用 d、FUN_00020a34、FUN_000c8e34，使用字符串 "WPA: Invalid mode %d (not IBSS/ad-hoc) for WP…"，并访问全局量 LAB_000c9344，根据条件分支处理。
// 名称：FUN_000c932a
// 地址：0xc932a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c932a(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_40;
  undefined2 local_3c;
  undefined4 local_38 [6];
  undefined4 local_20;
  undefined4 uStack_1c;

  local_40 = 0;
  local_3c = 0;
  if (*(int *)(param_2 + 0x230) != 1) {
    pcVar2 = "WPA: Invalid mode %d (not IBSS/ad-hoc) for WPA-None";
LAB_000c9344:
    FUN_00020a34(param_1,3,pcVar2);
    return 0xffffffff;
  }
  if (*(int *)(param_2 + 0x68) == 0) {
    FUN_00020a34(param_1,3,"WPA: No PSK configured for WPA-None");
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x118);
  if (iVar3 == 0x10) {
    puVar7 = local_38;
    puVar4 = (undefined4 *)(param_2 + 0x46);
    do {
      puVar5 = puVar4 + 2;
      uVar1 = puVar4[1];
      *puVar7 = *puVar4;
      puVar7[1] = uVar1;
      puVar7 = puVar7 + 2;
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)(param_2 + 0x56));
    uVar1 = 3;
  }
  else {
    if (iVar3 != 0x40) {
      if (iVar3 != 8) {
        pcVar2 = "WPA: Invalid group cipher %d for WPA-None";
        goto LAB_000c9344;
      }
      puVar7 = local_38;
      puVar4 = (undefined4 *)(param_2 + 0x46);
      do {
        puVar5 = puVar4 + 2;
        uVar1 = puVar4[1];
        *puVar7 = *puVar4;
        puVar7[1] = uVar1;
        puVar7 = puVar7 + 2;
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)(param_2 + 0x5e));
      local_20 = *(undefined4 *)(param_2 + 0x56);
      uStack_1c = *(undefined4 *)(param_2 + 0x5a);
      uVar1 = 2;
      uVar6 = 0x20;
      goto LAB_000c93ba;
    }
    puVar7 = local_38;
    puVar4 = (undefined4 *)(param_2 + 0x46);
    do {
      puVar5 = puVar4 + 2;
      uVar1 = puVar4[1];
      *puVar7 = *puVar4;
      puVar7[1] = uVar1;
      puVar7 = puVar7 + 2;
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)(param_2 + 0x56));
    uVar1 = 5;
  }
  uVar6 = 0x10;
LAB_000c93ba:
  uVar1 = FUN_000c8e34(param_1,uVar1,0,0,1,&local_40,6,local_38,uVar6,0x1e);
  return uVar1;
}
