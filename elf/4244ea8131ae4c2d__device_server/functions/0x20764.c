// 功能：内部函数：中止执行流程或报告断言失败；调用 libusb_init、libusb_error_name、__android_log_print、libusb_set_debug、libusb_has_capability，使用字符串 "detector"，并访问全局量 LAB_0002077c，根据条件分支处理。
// 名称：FUN_00020764
// 地址：0x20764
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00020764(int *param_1)

{
  char *__assertion;
  int iVar1;
  undefined4 uVar2;
  uint __line;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1 == (int *)0x0) {
    __line = 0x24b;
    __assertion = "detector";
    goto LAB_0002077c;
  }
  iVar1 = libusb_init();
  if (iVar1 < 0) {
    uVar2 = libusb_error_name();
    __android_log_print(6,"UsbDetector","failed to initialise libusb: %s\n",uVar2);
  }
  else {
    libusb_set_debug(*param_1,0);
    iVar1 = libusb_has_capability(1);
    if (iVar1 == 0) {
      __android_log_print(6,"UsbDetector","Hotplug capabilites are not supported on this platform\n"
                         );
    }
    else {
      iVar1 = libusb_hotplug_register_callback
                        (*param_1,1,0,0xffffffff,0xffffffff,0xffffffff,&LAB_000205b0_1,param_1,
                         param_1 + 3);
      if (iVar1 == 0) {
        iVar1 = libusb_hotplug_register_callback
                          (*param_1,2,0,0xffffffff,0xffffffff,0xffffffff,0x20431,param_1,param_1 + 4
                          );
        if (iVar1 == 0) goto LAB_0002079c;
        uVar2 = libusb_error_name();
      }
      else {
        uVar2 = libusb_error_name();
      }
      __android_log_print(6,"UsbDetector","Error registering callback [%s]\n",uVar2);
    }
    libusb_exit(*param_1);
  }
LAB_0002079c:
  if (*param_1 != 0) {
    local_18 = 0;
    uStack_14 = 1000000;
    service_utils::MessageQueue::removeMessage(param_1[0x16]);
    service_utils::MessageQueue::sendMessage(param_1[0x16]);
    do {
      do {
        if (param_1[2] != 0) {
LAB_000208a0:
          libusb_hotplug_deregister_callback(*param_1,param_1[3]);
          libusb_hotplug_deregister_callback(*param_1,param_1[4]);
          libusb_exit(*param_1);
          *param_1 = 0;
          return;
        }
        iVar1 = libusb_handle_events_timeout(*param_1,&local_18);
      } while (-1 < iVar1);
      if (iVar1 != -10) {
        uVar2 = libusb_error_name();
        __android_log_print(6,"UsbDetector","libusb_handle_events() failed: %s\n",uVar2);
        goto LAB_000208a0;
      }
      uVar2 = libusb_error_name();
      __android_log_print(6,"UsbDetector","libusb_handle_events() error: %s\n",uVar2);
    } while( true );
  }
  __line = 0x24e;
  __assertion = "detector->usb_ctx";
LAB_0002077c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"UsbDetector.cpp",__line,"void* usb::event_loop(void*)");
}
