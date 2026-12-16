// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_input_device_at、containers_detach_device、stack_containers_detach_device、direct_free、direct_messages_error，使用字符串 "DirectFB/Input:Can\'t find the device to be r…"，并访问全局量 DAT_000c0c54，根据条件分支处理。
// 名称：FUN_00050304
// 地址：0x50304
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00050304(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  if (*param_1 == '\0') {
    iVar5 = dfb_input_device_at(*(undefined4 *)(param_1 + 4));
    iVar1 = DAT_000c0c54;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 4);
      iVar3 = *(int *)(iVar5 + 8);
      if (iVar2 == 0) {
        *(int *)(*(int *)(DAT_000c0c54 + 0x10) + 8) = iVar3;
      }
      else {
        *(int *)(iVar2 + 8) = iVar3;
      }
      if (iVar5 == *(int *)(iVar1 + 0x10)) {
        *(int *)(iVar1 + 0x10) = iVar2;
      }
      else {
        *(int *)(iVar3 + 4) = iVar2;
      }
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 4) = 0;
      containers_detach_device(iVar5);
      stack_containers_detach_device(iVar5);
      direct_free(iVar5);
      return 0;
    }
    if ((*direct_config & 8) == 0) {
      direct_messages_error("DirectFB/Input:Can\'t find the device to be removed!\n");
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    iVar1 = dfb_input_device_at(*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      if (0 < *(int *)(DAT_000c0c58 + 4)) {
        piVar4 = (int *)(DAT_000c0c58 + 4);
        iVar5 = 0;
        do {
          piVar4 = piVar4 + 1;
          if (*(int *)(param_1 + 4) == *(int *)(*piVar4 + 4)) {
            iVar1 = direct_calloc(1,0x20,*(int *)(*piVar4 + 4),piVar4,param_4);
            iVar3 = DAT_000c0c54;
            if (iVar1 != 0) {
              uVar6 = *(undefined4 *)(DAT_000c0c58 + (iVar5 + 2) * 4);
              iVar5 = *(int *)(DAT_000c0c54 + 0x10);
              *(undefined4 *)(iVar1 + 4) = 0;
              *(undefined4 *)(iVar1 + 0x10) = uVar6;
              if (iVar5 == 0) {
                *(int *)(iVar1 + 8) = iVar1;
                *(int *)(iVar3 + 0x10) = iVar1;
              }
              else {
                iVar3 = *(int *)(iVar5 + 8);
                *(int *)(iVar1 + 8) = iVar3;
                *(int *)(iVar5 + 8) = iVar1;
                *(int *)(iVar3 + 4) = iVar1;
              }
              goto LAB_0005031a;
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != *(int *)(DAT_000c0c58 + 4));
      }
      if ((int)(*direct_config << 0x1c) < 0) {
        uVar6 = 0x192fa3a9;
      }
      else {
        uVar6 = 0x192fa3a9;
        direct_messages_error("DirectFB/Input: update_local_devices_list() failed\n");
      }
    }
    else {
LAB_0005031a:
      uVar6 = 0;
      containers_attach_device(iVar1);
      stack_containers_attach_device(iVar1);
    }
  }
  return uVar6;
}
