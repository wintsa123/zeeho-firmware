// 功能：实现 libusb_get_ss_usb_device_capability_descriptor：查询、读取或获取所需数据；调用 FUN_00013230、malloc、FUN_00014654、x，使用字符串 "libusb_get_ss_usb_device_capability_descripto…"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_get_ss_usb_device_capability_descriptor
// 地址：0x156d8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4
libusb_get_ss_usb_device_capability_descriptor(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;

  if (param_2[2] == 3) {
    if (*param_2 < 10) {
      FUN_00013230(param_1,1,"libusb_get_ss_usb_device_capability_descriptor",
                   "short dev-cap descriptor read %d/%d",*param_2,10);
      uVar2 = 0xffffffff;
    }
    else {
      pvVar1 = malloc(10);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0xfffffff5;
      }
      else {
        FUN_00014654(param_2,"bbbbwbbw",pvVar1,0);
        uVar2 = 0;
        *param_3 = pvVar1;
      }
    }
  }
  else {
    FUN_00013230(param_1,1,"libusb_get_ss_usb_device_capability_descriptor",
                 "unexpected bDevCapabilityType %x (expected %x)",param_2[2],3);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
