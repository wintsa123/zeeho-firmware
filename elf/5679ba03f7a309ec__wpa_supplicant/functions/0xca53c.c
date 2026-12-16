// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000c8dc0、FUN_00020a34、FUN_00020060、FUN_000ca45c，使用字符串 "Previously selected random MAC address has no…"，并访问全局量 LAB_000ca588，根据条件分支处理。
// 名称：FUN_000ca53c
// 地址：0xca53c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca53c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  uint uVar5;
  undefined1 auStack_20 [8];
  uint local_18;
  uint local_14;

  FUN_00024f92(auStack_20);
  if ((*(int *)(param_1 + 0x370) == param_2) && (*(int *)(param_1 + 0x368) != 0)) {
    uVar5 = *(uint *)(*(int *)(param_1 + 0xcc) + 0x2d0);
    FUN_000c8dc0(auStack_20,param_1 + 0x368,&local_18);
    if (((int)uVar5 < (int)local_18) || ((uVar5 == local_18 && (0 < (int)local_14))))
    goto LAB_000ca588;
    FUN_00020a34(param_1,2,"Previously selected random MAC address has not yet expired");
LAB_000ca584:
    uVar1 = 0;
  }
  else {
LAB_000ca588:
    if (param_2 == 1) {
      iVar2 = FUN_00020060(&local_18);
LAB_000ca59e:
      if (-1 < iVar2) {
        pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1dc);
        if ((pcVar4 == (code *)0x0) ||
           (iVar2 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),&local_18), iVar2 < 0)) {
          pcVar3 = "Failed to set random MAC address";
        }
        else {
          FUN_00024f92(param_1 + 0x368);
          *(int *)(param_1 + 0x370) = param_2;
          *(byte *)(param_1 + 0x366) = *(byte *)(param_1 + 0x366) | 8;
          iVar2 = FUN_000ca45c(param_1);
          if (-1 < iVar2) {
            FUN_00020a34(param_1,2,"Using random MAC address %02x:%02x:%02x:%02x:%02x:%02x",
                         local_18 & 0xff,local_18 >> 8 & 0xff,local_18 >> 0x10 & 0xff,
                         local_18 >> 0x18,local_14 & 0xff,local_14 >> 8 & 0xff);
            goto LAB_000ca584;
          }
          pcVar3 = "Could not update MAC address information";
        }
        FUN_00020a34(param_1,3,pcVar3);
      }
    }
    else if (param_2 == 2) {
      local_18 = *(uint *)(param_1 + 0x4a);
      local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(param_1 + 0x4e));
      iVar2 = FUN_00020084(&local_18);
      goto LAB_000ca59e;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
