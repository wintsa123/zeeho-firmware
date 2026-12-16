// 功能：实现 UnregisterCallback：中止执行流程或报告断言失败；调用 sp_usb::SPUsbManagerImpl::UnregisterCallback、__assert_fail、SPUsbManagerCallbackWapper::setCB、__android_log_print，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：UnregisterCallback
// 地址：0x16e04
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::UnregisterCallback(sp_usb::SPUsbManagerCallback*) */

void sp_usb::SPUsbManagerImpl::UnregisterCallback(SPUsbManagerCallback *param_1)

{
  int in_r1;
  undefined4 in_r3;

  if (in_r1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPUsbManagerImpl.cpp",0x79,
                  "virtual void sp_usb::SPUsbManagerImpl::UnregisterCallback(sp_usb::SPUsbManagerCallback*)"
                 );
  }
  if (*(int *)(param_1 + 8) == in_r1) {
    *(undefined4 *)(param_1 + 8) = 0;
    SPUsbManagerCallbackWapper::setCB(*(SPUsbManagerCallback **)(param_1 + 0x10));
    return;
  }
  __android_log_print(6,"SPUsbManagerImpl",
                      "Non-corresponding callback, ignore unregister callback type:MANAGER\n",in_r3)
  ;
  return;
}
