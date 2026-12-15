// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af54c，读写参数对象字段。
// 名称：FUN_00198834
// 地址：0x198834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00198834(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  FUN_001af54c(param_2 + 0x2b8,*(undefined4 *)(param_2 + 700),param_1,param_1 + 0x18);
  return;
}
