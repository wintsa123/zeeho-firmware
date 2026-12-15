// 功能：实现 property_list_service_send_xml_plist：设置、写入或发送数据；调用 block、plist_to_xml、debug_info_real、service_send、debug_plist_real，使用字符串 "internal_plist_send"，并访问全局量 LAB_000230f4，根据条件分支处理。
// 名称：property_list_service_send_xml_plist
// 地址：0x2346c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000230ae) */

undefined4 property_list_service_send_xml_plist(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  void *pvStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;

  pvStack_28 = (void *)0x0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    return 0xffffffff;
  }
  plist_to_xml(param_2,&pvStack_28,&uStack_24);
  if ((pvStack_28 == (void *)0x0) ||
     (uStack_20 = uStack_24 << 0x18 | (uStack_24 >> 8 & 0xff) << 0x10 |
                  (uStack_24 >> 0x10 & 0xff) << 8 | uStack_24 >> 0x18, uStack_24 == 0)) {
    return 0xfffffffe;
  }
  uVar2 = uStack_24;
  debug_info_real("internal_plist_send","src/property_list_service.c",0x80,"sending %d bytes",
                  uStack_24);
  service_send(*param_1,&uStack_20,4,&uStack_1c);
  if ((uStack_1c == 4) &&
     (service_send(*param_1,pvStack_28,uStack_24,&uStack_1c), 0 < (int)uStack_1c)) {
    uVar2 = uStack_1c;
    debug_info_real("internal_plist_send","src/property_list_service.c",0x85,"sent %d bytes",
                    uStack_1c);
    debug_plist_real("internal_plist_send","src/property_list_service.c",0x86,param_2);
    if (uStack_1c == uStack_24) {
      uVar1 = 0;
      goto LAB_000230f4;
    }
    uVar2 = uStack_1c;
    debug_info_real("internal_plist_send","src/property_list_service.c",0x8a,
                    "ERROR: Could not send all data (%d of %d)!",uStack_1c,uStack_24);
  }
  uVar1 = 0xffffff00;
LAB_000230f4:
  if ((int)uStack_1c < 1) {
    uVar1 = 0xfffffffd;
    debug_info_real("internal_plist_send","src/property_list_service.c",0x8f,
                    "ERROR: sending to device failed.",uVar2);
  }
  free(pvStack_28);
  return uVar1;
}
