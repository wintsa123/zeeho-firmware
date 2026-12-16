// 功能：实现 sreset_get_wifi_status：查询、读取或获取所需数据；调用 _rtw_read32、printk、txdmastatu、error_status、wifi_status，使用字符串 "%s%sRTW: txdmastatu(%x) "，并访问全局量 LAB_0006003c，根据条件分支处理。
// 名称：sreset_get_wifi_status
// 地址：0x5ffee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte sreset_get_wifi_status(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;

  iVar2 = *(int *)(param_1 + 0x44f0);
  if (*(char *)(iVar2 + 0xa344) == '\x01') {
    return 0;
  }
  iVar1 = _rtw_read32(param_1,0x210);
  if (iVar1 == -0x15151516) {
    *(undefined1 *)(iVar2 + 0xa345) = 0x40;
LAB_0006003c:
    cVar3 = *(char *)(iVar2 + 0xa345);
  }
  else {
    if (iVar1 != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: txdmastatu(%x)\n",&_LC0,&_LC0,iVar1);
      }
      *(undefined1 *)(iVar2 + 0xa345) = 8;
      goto LAB_0006003c;
    }
    cVar3 = *(char *)(iVar2 + 0xa345);
    bVar4 = 0;
    if (cVar3 == '\0') goto LAB_00060086;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ==>%s error_status(0x%x)\n",&_LC0,&_LC0,"sreset_get_wifi_status",cVar3);
  }
  bVar4 = *(byte *)(iVar2 + 0xa345) & 0xf9;
LAB_00060086:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ==> %s wifi_status(0x%x)\n",&_LC0,&_LC0,"sreset_get_wifi_status",bVar4);
  }
  *(undefined1 *)(iVar2 + 0xa345) = 0;
  return bVar4;
}
