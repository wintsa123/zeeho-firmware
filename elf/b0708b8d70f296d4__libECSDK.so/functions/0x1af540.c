// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001af540
// 地址：0x1af540
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001af540(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = param_2;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
