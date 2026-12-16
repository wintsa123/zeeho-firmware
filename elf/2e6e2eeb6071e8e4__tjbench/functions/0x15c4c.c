// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00015585，读写参数对象字段，使用常量 0x1566d。
// 名称：FUN_00015c4c
// 地址：0x15c4c
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_00015c4c(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  puVar1[6] = param_1;
  *puVar1 = 0x1566d;
  puVar1[2] = &DAT_00015585;
  return;
}
