// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Mutex::lock，读写参数对象字段，返回处理结果。
// 名称：FUN_0001460e
// 地址：0x1460e
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001460e(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  android::Mutex::lock((Mutex *)*param_1);
  return param_1;
}
