// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::getUsbSerialNumber、memset、FUN_00020d34、__android_log_print，使用字符串 "detector"，并访问全局量 LAB_00021408，根据条件分支处理。
// 名称：FUN_000213bc
// 地址：0x213bc
// 组件：device_server
// 反编译器：Ghidra 12.2

uint * FUN_000213bc(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *local_b8;
  uint local_b4 [4];
  undefined1 local_a4;
  char local_a0 [132];

  iVar7 = *(int *)(param_2 + 4);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x455,
                  "std::string usb::UsbDetector::getUsbSerialNumber(uint32_t)");
  }
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  memset(local_a0 + 4,0,0x7c);
  FUN_00020d34((sp<usb::UsbDevice> *)&local_b8,iVar7,param_3);
  if (local_b8 == (int *)0x0) {
    pcVar5 = "Error! Can\'t get UsbDevice with ID:%d.";
LAB_00021408:
    __android_log_print(6,"UsbDetector",pcVar5,param_3);
  }
  else {
    iVar1 = (**(code **)(*local_b8 + 8))();
    if (iVar1 == 0) {
      __android_log_print(6,"UsbDetector","Error! Can\'t get libusb_device.");
      goto LAB_000214b0;
    }
    iVar2 = libusb_open(iVar1,iVar7 + 4);
    if (iVar2 == 0) {
      iVar1 = libusb_get_device_descriptor(iVar1,local_b4);
      if (iVar1 != 0) {
        param_3 = libusb_error_name();
        pcVar5 = "[publishUsbItfAttach] Error getting device descriptor[%s]\n";
        goto LAB_00021408;
      }
      memset(local_a0,0,0x80);
      iVar1 = libusb_get_string_descriptor_ascii(*(undefined4 *)(iVar7 + 4),local_a4,local_a0,0x80);
      if (iVar1 < 1) {
        memset(local_a0,0,0x80);
      }
      else {
        local_a0[iVar1] = '\0';
      }
      libusb_close(*(undefined4 *)(iVar7 + 4));
      uVar3 = 3;
      pcVar6 = "DeviceId %d\'s serial number is %s\n";
      pcVar5 = local_a0;
    }
    else {
      pcVar5 = (char *)libusb_error_name();
      param_3 = 0x467;
      pcVar6 = "Line:[%d],libusb open fail! errorType:%s";
      uVar3 = 6;
    }
    __android_log_print(uVar3,"UsbDetector",pcVar6,param_3,pcVar5);
  }
LAB_000214b0:
  android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)&local_b8);
  *param_1 = (uint)(param_1 + 2);
  local_b4[0] = strlen(local_a0);
  pcVar5 = local_a0 + local_b4[0];
  if (0xf < local_b4[0]) {
    uVar4 = std::__cxx11::string::_M_create(param_1,(uint)local_b4);
    param_1[2] = local_b4[0];
    *param_1 = uVar4;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,local_a0,pcVar5);
  param_1[1] = local_b4[0];
  *(undefined1 *)(*param_1 + local_b4[0]) = 0;
  return param_1;
}
