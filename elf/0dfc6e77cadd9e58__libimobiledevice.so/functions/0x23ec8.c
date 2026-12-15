// 功能：实现 mobilebackup2_send_message：输出日志或调试信息；调用 plist_get_node_type、plist_copy、device_link_service_send_process_message、plist_new_dict、plist_new_string，使用字符串 "MessageName"，并访问全局量 LAB_00023ee8，根据条件分支处理。
// 名称：mobilebackup2_send_message
// 地址：0x23ec8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilebackup2_send_message(int *param_1,int param_2,int param_3)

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
LAB_00023ee8:
    iVar4 = param_3;
    iVar1 = plist_get_node_type(param_3);
    if (iVar1 != 5) {
      return -1;
    }
    if (param_2 != 0) {
      uVar2 = plist_copy(param_3);
      goto LAB_00023f1c;
    }
    iVar1 = device_link_service_send_process_message(*param_1,param_3);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
      goto LAB_00023f50;
    }
  }
  else {
    if (param_3 != 0) goto LAB_00023ee8;
    uVar2 = plist_new_dict();
    iVar4 = param_3;
LAB_00023f1c:
    uVar3 = plist_new_string(param_2);
    plist_dict_set_item(uVar2,"MessageName",uVar3);
    iVar1 = device_link_service_send_process_message(*param_1,uVar2);
    if (4 < (iVar1 + 4U & 0xffff)) {
      iVar1 = -0x100;
    }
    plist_free(uVar2);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_00023f50:
  debug_info_real("mobilebackup2_send_message","src/mobilebackup2.c",0x8b,
                  "ERROR: Could not send message \'%s\' (%d)!",param_2,iVar1,iVar4);
  return iVar1;
}
