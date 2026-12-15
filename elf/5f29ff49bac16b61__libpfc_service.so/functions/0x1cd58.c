// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_00038360、DAT_00038350。
// 名称：_INIT_3
// 地址：0x1cd58
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  undefined4 in_r3;

  DAT_00038360 = 0;
  __aeabi_atexit(&DAT_00038360,android::sp<spplfctrl::IPlfCtrlCallback>::~sp,&DAT_00038350);
  mPlfCtrlCbk = 0;
  __aeabi_atexit(&mPlfCtrlCbk,android::sp<spplfctrl::IPlfCtrlCallback>::~sp,&DAT_00038350,in_r3);
  return;
}
