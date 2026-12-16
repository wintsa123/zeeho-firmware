// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UsbDetector::getBusNumber、FUN_00020d34、__android_log_print、sp，使用字符串 "detector"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020dfc
// 地址：0x20dfc
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00020dfc(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int *local_14;

  local_14 = param_4;
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","UsbDetector.cpp",0x38f,"int usb::UsbDetector::getBusNumber(uint32_t)")
    ;
  }
  FUN_00020d34((sp<usb::UsbDevice> *)&local_14,*(int *)(param_1 + 4),param_2,param_4,param_1,param_2
               ,param_3);
  if (local_14 == (int *)0x0) {
    __android_log_print(6,"UsbDetector","Error! Can\'t get UsbDevice with ID:%d.",param_2);
    uVar1 = 0xffffffff;
    android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)&local_14);
  }
  else {
    uVar1 = (**(code **)(*local_14 + 4))();
    __android_log_print(3,"UsbDetector","DeviceId %d\'s bus number is %d",param_2,uVar1);
    android::sp<usb::UsbDevice>::~sp((sp<usb::UsbDevice> *)&local_14);
  }
  return uVar1;
}
