// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001b610e
// 地址：0x1b610e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b610e(char *param_1,char *param_2)

{
  char *local_c;

  local_c = param_1;
  while( true ) {
    if (param_2 <= local_c) {
      return 0;
    }
    if ((*local_c == '\n') || (*local_c == '\r')) break;
    local_c = local_c + 1;
  }
  return 1;
}
