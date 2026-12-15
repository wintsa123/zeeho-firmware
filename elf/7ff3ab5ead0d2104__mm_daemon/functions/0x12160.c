// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001217e，读写参数对象字段，返回处理结果。
// 名称：FUN_00012160
// 地址：0x12160
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012160(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0001217e(param_1);
  return param_1;
}
