// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022d81c，返回处理结果。
// 名称：FUN_0022d832
// 地址：0x22d832
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022d832(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_0022d81c(local_10);
  return local_c;
}
