// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0002d180
// 地址：0x2d180
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d180(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x10) + 0x74))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x74))();
  (**(code **)(**(int **)(param_1 + 0x14) + 0x74))();
  return 0;
}
