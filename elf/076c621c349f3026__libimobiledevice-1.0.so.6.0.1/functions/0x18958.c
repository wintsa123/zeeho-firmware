// 功能：实现 property_list_service_send_binary_plist：设置、写入或发送数据；调用 block、plist_to_bin、service_send、free，操作全局量 LAB_000186c4，根据条件分支处理，读写参数对象字段。
// 名称：property_list_service_send_binary_plist
// 地址：0x18958
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018696) */

undefined4 property_list_service_send_binary_plist(int *param_1,int param_2)

{
  undefined4 uVar1;
  void *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_20 = (void *)0x0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) {
    return 0xffffffff;
  }
  plist_to_bin(param_2,&local_20,&local_1c);
  if ((local_20 == (void *)0x0) ||
     (local_18 = local_1c << 0x18 | (local_1c >> 8 & 0xff) << 0x10 | (local_1c >> 0x10 & 0xff) << 8
                 | local_1c >> 0x18, local_1c == 0)) {
    return 0xfffffffe;
  }
  service_send(*param_1,&local_18,4,&local_14);
  if (local_14 == 4) {
    service_send(*param_1,local_20,local_1c,&local_14);
    if (local_14 != 0) {
      if (local_14 == local_1c) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffff00;
      }
      goto LAB_000186c4;
    }
  }
  else if (local_14 != 0) {
    uVar1 = 0xffffff00;
    goto LAB_000186c4;
  }
  uVar1 = 0xfffffffd;
LAB_000186c4:
  free(local_20);
  return uVar1;
}
