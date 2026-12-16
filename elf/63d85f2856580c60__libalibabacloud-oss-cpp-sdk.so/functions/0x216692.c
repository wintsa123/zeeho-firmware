// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00216882、FUN_002168e6。
// 名称：FUN_00216692
// 地址：0x216692
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216692(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18[0] = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_00216882(param_1,param_2,param_3,param_4);
  FUN_002168e6(local_c,local_10,local_18);
  return;
}
