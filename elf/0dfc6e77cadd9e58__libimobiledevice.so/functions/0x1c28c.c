// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_get_node_type、plist_copy、device_link_service_send_process_message、plist_new_dict、plist_new_string，使用字符串 "BackupMessageTypeKey"，并访问全局量 LAB_0001c2ac，根据条件分支处理。
// 名称：FUN_0001c28c
// 地址：0x1c28c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int FUN_0001c28c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  if (*param_1 == 0) {
    return -1;
  }
  if (param_2 == 0) {
    if (param_3 == 0) {
      return -1;
    }
LAB_0001c2ac:
    iVar4 = param_3;
    iVar1 = plist_get_node_type(param_3);
    if (iVar1 != 5) {
      return -1;
    }
    if (param_2 != 0) {
      uVar2 = plist_copy(param_3);
      goto LAB_0001c2e0;
    }
    iVar1 = device_link_service_send_process_message(*param_1,param_3);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
      goto LAB_0001c314;
    }
  }
  else {
    if (param_3 != 0) goto LAB_0001c2ac;
    uVar2 = plist_new_dict();
    iVar4 = param_3;
LAB_0001c2e0:
    uVar3 = plist_new_string(param_2);
    plist_dict_set_item(uVar2,"BackupMessageTypeKey",uVar3);
    iVar1 = device_link_service_send_process_message(*param_1,uVar2);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
    }
    plist_free(uVar2);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_0001c314:
  debug_info_real("mobilebackup_send_message","src/mobilebackup.c",0xa4,
                  "ERROR: Could not send message \'%s\' (%d)!",param_2,iVar1,iVar4);
  return iVar1;
}
