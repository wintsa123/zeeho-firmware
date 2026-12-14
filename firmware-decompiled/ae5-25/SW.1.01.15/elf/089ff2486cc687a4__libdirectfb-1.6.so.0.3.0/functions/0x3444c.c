// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_input_device_description、IDirectFBEventBuffer_AttachInputDevice，返回处理结果。
// 名称：FUN_0003444c
// 地址：0x3444c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003444c(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_78 [108];

  dfb_input_device_description(param_1,auStack_78);
  IDirectFBEventBuffer_AttachInputDevice(*(undefined4 *)*param_2,param_1);
  return 0;
}
