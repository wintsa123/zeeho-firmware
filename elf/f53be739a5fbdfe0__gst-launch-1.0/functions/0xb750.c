// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 g_print、gst_structure_new、gst_message_new_application、gst_element_post_message，使用字符串 "handling interrupt. "，并访问全局量 DAT_00017964，根据条件分支处理。
// 名称：FUN_0000b750
// 地址：0xb750
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b750(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_00017964 == 0) {
    g_print("handling interrupt.\n");
  }
  uVar1 = gst_structure_new("GstLaunchInterrupt","message",0x40,"Pipeline interrupted",0);
  uVar1 = gst_message_new_application(param_1,uVar1);
  gst_element_post_message(param_1,uVar1);
  DAT_0001797c = 0;
  return 0;
}
