// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce612、FUN_001ce62a，返回处理结果。
// 名称：FUN_001ce064
// 地址：0x1ce064
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ce064(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_c;

  local_c = param_1;
  uVar1 = FUN_001ce612(&local_c);
  uVar1 = FUN_001ce62a(uVar1);
  return uVar1;
}
