// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178486、FUN_001767d2、FUN_00176db0、FUN_001778b0、FUN_0017682a，读写参数对象字段。
// 名称：FUN_0017792e
// 地址：0x17792e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017792e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_00178486(param_1 + 0x10);
  FUN_001767d2(auStack_c,uVar1);
  FUN_00176db0(auStack_14,auStack_c,param_1);
  FUN_001778b0(param_1);
  FUN_0017682a(auStack_14);
  FUN_001767ec(auStack_c);
  return;
}
