// 功能：实现 userial_vendor_init：初始化、分配或创建对象并建立所需关联；调用 memset、snprintf、hci_get_h5_int_interface、rtk_parse_manager_get_interface、RtbQueueInit，使用字符串 "%s"，并访问全局量 DAT_00047904，根据条件分支处理。
// 名称：userial_vendor_init
// 地址：0x19c00
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void userial_vendor_init(char *param_1)

{
  DAT_00047904 = 0;
  memset(&DAT_00046f70,0,0x17c);
  DAT_00046f70 = 0xffffffff;
  snprintf(&DAT_00046fcc,0x100,"%s",param_1);
  if ((rtkbt_transtype & 0x50) != 0) {
    DAT_00047908 = (undefined4 *)hci_get_h5_int_interface();
    (*(code *)*DAT_00047908)(&DAT_0004054c);
  }
  DAT_00047900 = 0;
  DAT_00047900 = rtk_parse_manager_get_interface();
  (**(code **)(DAT_00047900 + 8))();
  DAT_000470e4 = RtbQueueInit();
  DAT_000470dc = RtbQueueInit();
  DAT_000470e0 = RtbQueueInit();
  DAT_000478f0 = 0;
  DAT_000478f4 = 0;
  DAT_000478fc = 0;
  DAT_000478f8 = 0;
  DAT_0004790c = 0;
  DAT_00047910 = 0;
  google_fw_en = 0;
  DAT_00047914 = 0;
  DAT_00047918 = 0;
  return;
}
