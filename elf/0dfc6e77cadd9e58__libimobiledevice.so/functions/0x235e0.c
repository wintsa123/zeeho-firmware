// 功能：实现 screenshotr_take_screenshot：处理相关业务逻辑；调用 plist_new_dict、plist_new_string、plist_dict_set_item、device_link_service_send_process_message、plist_free，使用字符串 "ScreenShotRequest"，并访问全局量 LAB_00023682，根据条件分支处理。
// 名称：screenshotr_take_screenshot
// 地址：0x235e0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * screenshotr_take_screenshot(int *param_1,int param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *local_20;
  char *local_1c;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    return (char *)0xffffffff;
  }
  local_20 = param_3;
  local_1c = param_4;
  pcVar1 = (char *)plist_new_dict();
  local_20 = pcVar1;
  uVar2 = plist_new_string("ScreenShotRequest");
  plist_dict_set_item(pcVar1,"MessageType",uVar2);
  pcVar1 = (char *)device_link_service_send_process_message(*param_1,local_20);
  if (4 < ((uint)(pcVar1 + 4) & 0xffff)) {
    pcVar1 = (char *)0xffffff00;
  }
  plist_free(local_20);
  if (pcVar1 != (char *)0x0) {
    debug_info_real("screenshotr_take_screenshot","src/screenshotr.c",0x77,
                    "could not send plist, error %d",pcVar1);
    return pcVar1;
  }
  local_20 = pcVar1;
  pcVar3 = (char *)device_link_service_receive_process_message(*param_1,&local_20);
  if (((uint)(pcVar3 + 4) & 0xffff) < 5) {
    if (pcVar3 == (char *)0x0) {
      if (local_20 == (char *)0x0) {
        uVar2 = 0x82;
        pcVar1 = "did not receive screenshot data!";
      }
      else {
        uVar2 = plist_dict_get_item(local_20,"MessageType");
        local_1c = pcVar1;
        plist_get_string_val(uVar2,&local_1c);
        if ((local_1c == (char *)0x0) || (iVar4 = strcmp(local_1c,"ScreenShotReply"), iVar4 != 0)) {
          uVar2 = 0x8b;
          pcVar1 = "invalid screenshot data received!";
        }
        else {
          iVar4 = plist_dict_get_item(local_20,"ScreenShotData");
          if ((iVar4 != 0) && (iVar5 = plist_get_node_type(), iVar5 == 7)) {
            plist_get_data_val(iVar4,param_2,param_3);
            pcVar3 = (char *)0x0;
            goto LAB_00023682;
          }
          uVar2 = 0x91;
          pcVar1 = "no PNG data received!";
        }
      }
      debug_info_real("screenshotr_take_screenshot","src/screenshotr.c",uVar2,pcVar1);
      pcVar3 = (char *)0xfffffffe;
      goto LAB_00023682;
    }
  }
  else {
    pcVar3 = (char *)0xffffff00;
  }
  debug_info_real("screenshotr_take_screenshot","src/screenshotr.c",0x7e,
                  "could not get screenshot data, error %d",pcVar3);
LAB_00023682:
  if (local_20 != (char *)0x0) {
    plist_free();
  }
  return pcVar3;
}
