// 功能：功能未能确认；可见对 property_list_service_receive_plist_with_timeout、plist_free 的调用。
// 名称：heartbeat_receive_with_timeout
// 地址：0x2049c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 heartbeat_receive_with_timeout(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int local_c;

  local_c = 0;
  iVar1 = property_list_service_receive_plist_with_timeout(*param_1,&local_c);
  if (((iVar1 + 6U < 7) && (*(int *)(&DAT_000262ac + (iVar1 + 6U) * 4) == 0)) && (local_c != 0)) {
    *param_2 = local_c;
    return 0;
  }
  plist_free(local_c);
  return 0xfffffffd;
}
