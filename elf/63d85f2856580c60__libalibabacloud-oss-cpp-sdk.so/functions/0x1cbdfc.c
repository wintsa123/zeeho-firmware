// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ca620、FUN_001ccc44、FUN_001ca642，返回处理结果。
// 名称：FUN_001cbdfc
// 地址：0x1cbdfc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cbdfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  FUN_001ca620(auStack_14,param_1);
  uVar1 = FUN_001ccc44(auStack_14,param_2);
  FUN_001ca642(auStack_14);
  return uVar1;
}
