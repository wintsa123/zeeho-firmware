// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021d5c0、FUN_0021d624。
// 名称：FUN_0021d3ce
// 地址：0x21d3ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d3ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18[0] = param_4;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_0021d5c0(param_1,param_2,param_3,param_4);
  FUN_0021d624(local_c,local_10,local_18);
  return;
}
