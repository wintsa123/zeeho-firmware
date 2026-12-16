// 功能：实现 idevice_event_subscribe：处理相关业务逻辑；调用 usbmuxd_subscribe，操作全局量 DAT_000394b0、LAB_00017adc_1，根据条件分支处理，返回处理结果。
// 名称：idevice_event_subscribe
// 地址：0x17b18
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_event_subscribe(undefined4 param_1)

{
  int iVar1;

  DAT_000394b0 = param_1;
  iVar1 = usbmuxd_subscribe(&LAB_00017adc_1);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_000394b0 = 0;
  return 0xfffffffe;
}
