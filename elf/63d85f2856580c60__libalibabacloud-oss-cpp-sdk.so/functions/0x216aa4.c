// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00216d1a、FUN_00216d30。
// 名称：FUN_00216aa4
// 地址：0x216aa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00216aa4(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_1c [8];
  undefined1 auStack_14 [8];

  local_1c[0] = param_1;
  uVar1 = FUN_00216d1a(local_1c);
  FUN_00216d30(auStack_14,uVar1);
  return;
}
