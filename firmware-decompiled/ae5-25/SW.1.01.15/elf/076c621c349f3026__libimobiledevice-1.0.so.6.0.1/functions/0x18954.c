// 功能：实现 property_list_service_send_xml_plist：设置、写入或发送数据；调用 block、plist_to_xml、service_send、free，操作全局量 LAB_000186c4，根据条件分支处理，读写参数对象字段。
// 名称：property_list_service_send_xml_plist
// 地址：0x18954
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000186d0) */

undefined4 property_list_service_send_xml_plist(int *param_1,int param_2)

{
  undefined4 uVar1;
  void *pvStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  pvStack_20 = (void *)0x0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) {
    return 0xffffffff;
  }
  plist_to_xml(param_2,&pvStack_20,&uStack_1c);
  if ((pvStack_20 == (void *)0x0) ||
     (uStack_18 = uStack_1c << 0x18 | (uStack_1c >> 8 & 0xff) << 0x10 |
                  (uStack_1c >> 0x10 & 0xff) << 8 | uStack_1c >> 0x18, uStack_1c == 0)) {
    return 0xfffffffe;
  }
  service_send(*param_1,&uStack_18,4,&uStack_14);
  if (uStack_14 == 4) {
    service_send(*param_1,pvStack_20,uStack_1c,&uStack_14);
    if (uStack_14 != 0) {
      if (uStack_14 == uStack_1c) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffff00;
      }
      goto LAB_000186c4;
    }
  }
  else if (uStack_14 != 0) {
    uVar1 = 0xffffff00;
    goto LAB_000186c4;
  }
  uVar1 = 0xfffffffd;
LAB_000186c4:
  free(pvStack_20);
  return uVar1;
}
