// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce808、FUN_001ce5a6、FUN_001bc180、FUN_001bc4d0，读写参数对象字段，返回处理结果。
// 名称：FUN_001ce5bc
// 地址：0x1ce5bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ce5bc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001ce808(param_2);
  uVar1 = FUN_001ce5a6(uVar1);
  FUN_001bc180(param_1,uVar1);
  FUN_001bc4d0(param_1 + 8,0);
  return param_1;
}
