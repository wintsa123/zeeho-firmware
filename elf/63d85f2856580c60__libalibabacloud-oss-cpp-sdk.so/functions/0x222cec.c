// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00222f62、FUN_00222f78。
// 名称：FUN_00222cec
// 地址：0x222cec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00222cec(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_1c [8];
  undefined1 auStack_14 [8];

  local_1c[0] = param_1;
  uVar1 = FUN_00222f62(local_1c);
  FUN_00222f78(auStack_14,uVar1);
  return;
}
