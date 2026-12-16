// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00186f90、FUN_0018291c、FUN_0018326a、FUN_00186758、FUN_00182974，读写参数对象字段。
// 名称：FUN_001867de
// 地址：0x1867de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001867de(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_00186f90(param_1 + 0xc);
  FUN_0018291c(auStack_c,uVar1);
  FUN_0018326a(auStack_14,auStack_c,param_1);
  FUN_00186758(param_1);
  FUN_00182974(auStack_14);
  FUN_00182936(auStack_c);
  return;
}
