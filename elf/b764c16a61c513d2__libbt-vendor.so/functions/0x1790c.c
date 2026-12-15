// 功能：实现 userial_vendor_init：初始化、分配或创建对象并建立所需关联；调用 memset、snprintf、hci_get_h5_int_interface、rtk_parse_manager_get_interface、RtbQueueInit，使用字符串 "%s"，并访问全局量 DAT_0003c5cc，根据条件分支处理。
// 名称：userial_vendor_init
// 地址：0x1790c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void userial_vendor_init(undefined4 param_1)

{
  DAT_0003c5cc = 0;
  memset(&DAT_0003b418,0,0x17c);
  DAT_0003b418 = 0xffffffff;
  snprintf(&DAT_0003b474,0x100,"%s",param_1);
  if ((int)((uint)rtkbt_transtype << 0x1b) < 0) {
    DAT_0003c5d0 = (undefined4 *)hci_get_h5_int_interface();
    (*(code *)*DAT_0003c5d0)(&PTR_LAB_00017014_1_000354b0);
  }
  DAT_0003bda8 = 0;
  DAT_0003bda8 = rtk_parse_manager_get_interface();
  (**(code **)(DAT_0003bda8 + 8))();
  DAT_0003b58c = RtbQueueInit();
  DAT_0003b584 = RtbQueueInit();
  DAT_0003b588 = RtbQueueInit();
  DAT_0003bd98 = 0;
  DAT_0003bd9c = 0;
  DAT_0003bda4 = 0;
  DAT_0003bda0 = 0;
  DAT_0003c5b0 = 0;
  DAT_0003c5b4 = 0;
  DAT_0003c5b8 = 0;
  DAT_0003c5bc = 0;
  return;
}
