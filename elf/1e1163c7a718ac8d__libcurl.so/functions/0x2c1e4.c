// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b5b8、FUN_00042e04、FUN_00042e2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c1e4
// 地址：0x2c1e4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002c1e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0002b5b8(param_2,param_2,param_3,param_4);
    return;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,3,2);
  }
  FUN_0002b5b8(param_2);
  if (*(int *)(param_1 + 0x78) == 0) {
    return;
  }
  FUN_00042e2c(param_1,3);
  return;
}
