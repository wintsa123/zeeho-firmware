// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c93ae、FUN_001c6e1e、FUN_001c50ec、FUN_001c949a，返回处理结果。
// 名称：FUN_001c6f52
// 地址：0x1c6f52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c6f52(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  FUN_001c93ae(auStack_1c,param_1,param_2);
  local_c = FUN_001c6e1e(param_1);
  FUN_001c50ec(&local_14,auStack_1c);
  FUN_001c50ec(&local_10,auStack_18);
  FUN_001c949a(param_1,local_14,local_10);
  iVar1 = FUN_001c6e1e(param_1);
  return local_c - iVar1;
}
