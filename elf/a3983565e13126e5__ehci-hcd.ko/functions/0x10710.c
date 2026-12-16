// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 usb_hcd_unlink_urb_from_ep、usb_hcd_giveback_urb，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010710
// 地址：0x10710
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010710(int param_1,int param_2,int param_3)

{
  if (*(uint *)(param_2 + 0x30) >> 0x1e == 1) {
    *(int *)(param_1 + -0x148) = *(int *)(param_1 + -0x148) + -1;
  }
  if ((*(int *)(param_2 + 0x10) == 0) && (param_3 == -0x73 || param_3 == -0x79)) {
    param_3 = 0;
  }
  usb_hcd_unlink_urb_from_ep(param_1 + -0x188,param_2);
  usb_hcd_giveback_urb(param_1 + -0x188,param_2,param_3);
  return;
}
