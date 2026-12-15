// 功能：实现 sbservices_get_icon_pngdata：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、pthread_mutex_lock、property_list_service_send_binary_plist，使用字符串 "getIconPNGData"，并访问全局量 LAB_0001d0da，根据条件分支处理。
// 名称：sbservices_get_icon_pngdata
// 地址：0x1d06c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int sbservices_get_icon_pngdata(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24 [2];

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_3 == 0 || param_2 == 0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  local_24[0] = iVar1;
  uVar2 = plist_new_string("getIconPNGData");
  plist_dict_set_item(iVar1,"command",uVar2);
  iVar1 = local_24[0];
  uVar2 = plist_new_string(param_2);
  plist_dict_set_item(iVar1,"bundleId",uVar2);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
  iVar1 = property_list_service_send_binary_plist(*param_1,local_24[0]);
  if (iVar1 + 3U < 4) {
    if (iVar1 != 0) goto LAB_0001d0da;
    plist_free(local_24[0]);
    local_24[0] = iVar1;
    iVar1 = property_list_service_receive_plist(*param_1,local_24);
    if (iVar1 + 3U < 4) {
      if ((iVar1 == 0) && (iVar3 = plist_dict_get_item(local_24[0],"pngData"), iVar3 != 0)) {
        plist_get_data_val(iVar3,param_3,param_4);
      }
      goto LAB_0001d0da;
    }
  }
  iVar1 = -0x100;
LAB_0001d0da:
  if (local_24[0] != 0) {
    plist_free();
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  return iVar1;
}
