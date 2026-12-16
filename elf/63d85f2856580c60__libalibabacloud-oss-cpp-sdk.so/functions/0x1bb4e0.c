// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be9de、FUN_001bc782、FUN_001bca5c、FUN_001bc97e、FUN_001bc598，使用字符串 "collectComments"。
// 名称：FUN_001bb4e0
// 地址：0x1bb4e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bb4e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [28];

  uVar1 = FUN_001be9de(param_1,"collectComments");
  FUN_001bc782(auStack_100,1);
  FUN_001bca5c(uVar1,auStack_100);
  FUN_001bc97e(auStack_100);
  uVar1 = FUN_001be9de(param_1,"allowComments");
  FUN_001bc782(auStack_e8,1);
  FUN_001bca5c(uVar1,auStack_e8);
  FUN_001bc97e(auStack_e8);
  uVar1 = FUN_001be9de(param_1,"strictRoot");
  FUN_001bc782(auStack_d0,0);
  FUN_001bca5c(uVar1,auStack_d0);
  FUN_001bc97e(auStack_d0);
  uVar1 = FUN_001be9de(param_1,"allowDroppedNullPlaceholders");
  FUN_001bc782(auStack_b8,0);
  FUN_001bca5c(uVar1,auStack_b8);
  FUN_001bc97e(auStack_b8);
  uVar1 = FUN_001be9de(param_1,"allowNumericKeys");
  FUN_001bc782(auStack_a0,0);
  FUN_001bca5c(uVar1,auStack_a0);
  FUN_001bc97e(auStack_a0);
  uVar1 = FUN_001be9de(param_1,"allowSingleQuotes");
  FUN_001bc782(auStack_88,0);
  FUN_001bca5c(uVar1,auStack_88);
  FUN_001bc97e(auStack_88);
  uVar1 = FUN_001be9de(param_1,"stackLimit");
  FUN_001bc598(auStack_70,1000);
  FUN_001bca5c(uVar1,auStack_70);
  FUN_001bc97e(auStack_70);
  uVar1 = FUN_001be9de(param_1,"failIfExtra");
  FUN_001bc782(auStack_58,0);
  FUN_001bca5c(uVar1,auStack_58);
  FUN_001bc97e(auStack_58);
  uVar1 = FUN_001be9de(param_1,"rejectDupKeys");
  FUN_001bc782(auStack_40,0);
  FUN_001bca5c(uVar1,auStack_40);
  FUN_001bc97e(auStack_40);
  uVar1 = FUN_001be9de(param_1,"allowSpecialFloats");
  FUN_001bc782(auStack_28,0);
  FUN_001bca5c(uVar1,auStack_28);
  FUN_001bc97e(auStack_28);
  return;
}
