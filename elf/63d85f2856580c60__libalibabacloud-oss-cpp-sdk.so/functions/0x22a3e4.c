// 功能：内部函数：作为内部辅助例程执行数据处理；调用 isspace，返回处理结果。
// 名称：FUN_0022a3e4
// 地址：0x22a3e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022a3e4(undefined4 param_1,byte param_2)

{
  int iVar1;

  iVar1 = isspace((uint)param_2);
  return iVar1 == 0;
}
