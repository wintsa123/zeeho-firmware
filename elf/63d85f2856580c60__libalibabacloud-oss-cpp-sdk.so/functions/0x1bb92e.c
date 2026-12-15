// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4db4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bb92e
// 地址：0x1bb92e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001bb92e(int param_1,int param_2)

{
  uint uVar1;

  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = FUN_001c4db4(param_1,param_2);
  }
  else {
    uVar1 = (uint)*(byte *)(param_2 + 4);
  }
  return uVar1;
}
