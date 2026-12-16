// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b5de8，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b6024
// 地址：0x1b6024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b6024(char *param_1,char *param_2)

{
  char cVar1;
  char *local_14;

  cVar1 = FUN_001b5de8();
  if ((cVar1 != '\0') && (local_14 = param_1, cVar1 != '.')) {
    for (; local_14 < param_2; local_14 = local_14 + 1) {
      if (*local_14 == '.') {
        *local_14 = cVar1;
      }
    }
  }
  return;
}
