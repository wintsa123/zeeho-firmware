// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_core_world、fusion_call_init，操作全局量 LAB_00017578_1。
// 名称：FUN_00017558
// 地址：0x17558
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void FUN_00017558(void)

{
  undefined4 uVar1;
  int in_r3;

  uVar1 = dfb_core_world();
  fusion_call_init(in_r3 + 4,&LAB_00017578_1,in_r3,uVar1);
  return;
}
