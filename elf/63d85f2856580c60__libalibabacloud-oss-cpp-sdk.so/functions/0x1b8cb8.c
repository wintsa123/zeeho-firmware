// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b8cee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b8cb8
// 地址：0x1b8cb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b8cb8(int param_1,int *param_2)

{
  if (*(char *)(param_1 + 0x94) == '\0') {
    FUN_001b8cee(param_1,param_2);
  }
  else {
    do {
      FUN_001b8cee(param_1,param_2);
    } while (*param_2 == 0xf);
  }
  return;
}
