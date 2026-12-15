// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00012078
// 地址：0x12078
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00012078(undefined8 *param_1)

{
  *(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4) = *(undefined4 *)((int)param_1 + 0x3c);
  return *param_1;
}
