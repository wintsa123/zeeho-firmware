// 功能：实现 ehci_init_driver：初始化、分配或创建对象并建立所需关联；调用 memset，使用字符串 "ehci_hcd"，根据条件分支处理，读写参数对象字段。
// 名称：ehci_init_driver
// 地址：0x10348
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_init_driver(undefined4 *param_1,int *param_2)

{
  memset(param_1,0,0xb8);
  param_1[2] = 600;
  *param_1 = "ehci_hcd";
  param_1[1] = "EHCI Host Controller";
  param_1[3] = ehci_irq;
  param_1[4] = 0x121;
  param_1[5] = ehci_setup;
  param_1[6] = ehci_run;
  param_1[9] = ehci_stop;
  param_1[10] = ehci_shutdown;
  param_1[0xc] = ehci_get_frame;
  param_1[0xd] = ehci_urb_enqueue;
  param_1[0xe] = ehci_urb_dequeue;
  param_1[0x11] = ehci_endpoint_disable;
  param_1[0x12] = ehci_endpoint_reset;
  param_1[0x13] = ehci_hub_status_data;
  param_1[0x14] = ehci_hub_control;
  param_1[0x15] = ehci_bus_suspend;
  param_1[0x16] = ehci_bus_resume;
  param_1[0x18] = ehci_relinquish_port;
  param_1[0x19] = ehci_port_handed_over;
  param_1[0x1a] = ehci_clear_tt_buffer_complete;
  param_1[0x1c] = ehci_remove_device;
  if (param_2 != (int *)0x0) {
    param_1[2] = *param_2 + 600;
    if (param_2[1] != 0) {
      param_1[5] = param_2[1];
    }
    if (param_2[2] != 0) {
      param_1[0x2c] = param_2[2];
    }
  }
  return;
}
