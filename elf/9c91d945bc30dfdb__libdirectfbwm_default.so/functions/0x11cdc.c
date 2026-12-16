// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fusion_object_set_property，返回处理结果。
// 名称：FUN_00011cdc
// 地址：0x11cdc
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011cdc(void)

{
  undefined4 in_r3;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;

  fusion_object_set_property(in_r3,in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_r3);
  return 0;
}
