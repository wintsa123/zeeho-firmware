// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_message_get_structure、gst_structure_get_string，操作全局量 DAT_0000e754，返回处理结果。
// 名称：FUN_0000ac54
// 地址：0xac54
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ac54(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = gst_message_get_structure(param_1);
  uVar1 = gst_structure_get_string(uVar1,&DAT_0000e754);
  return uVar1;
}
