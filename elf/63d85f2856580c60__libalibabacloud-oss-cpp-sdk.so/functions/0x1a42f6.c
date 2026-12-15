// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a43ce、FUN_001a383a、FUN_001a3c90、FUN_001a4270、FUN_001a3892，读写参数对象字段。
// 名称：FUN_001a42f6
// 地址：0x1a42f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a42f6(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001a43ce(param_1 + 0xc);
  FUN_001a383a(auStack_c,uVar1);
  FUN_001a3c90(auStack_14,auStack_c,param_1);
  FUN_001a4270(param_1);
  FUN_001a3892(auStack_14);
  FUN_001a3854(auStack_c);
  return;
}
