// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bbf30
// 地址：0x1bbf30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bbf30(char param_1,size_t *param_2,size_t *param_3,undefined4 *param_4)

{
  size_t sVar1;

  if (param_1 == '\x01') {
    *param_3 = *param_2;
    *param_4 = param_2 + 1;
  }
  else {
    sVar1 = strlen((char *)param_2);
    *param_3 = sVar1;
    *param_4 = param_2;
  }
  return;
}
