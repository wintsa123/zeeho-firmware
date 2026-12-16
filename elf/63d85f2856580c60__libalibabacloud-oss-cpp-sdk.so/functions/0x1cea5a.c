// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ceaa6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cea5a
// 地址：0x1cea5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001cea5a(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != param_2) {
    FUN_001ceaa6(param_2);
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}
