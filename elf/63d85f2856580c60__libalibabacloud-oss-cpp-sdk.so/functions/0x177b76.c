// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001784ea、FUN_001764fa、FUN_00176b9c、FUN_00177af8、FUN_00176552，读写参数对象字段。
// 名称：FUN_00177b76
// 地址：0x177b76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177b76(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001784ea(param_1 + 0xc);
  FUN_001764fa(auStack_c,uVar1);
  FUN_00176b9c(auStack_14,auStack_c,param_1);
  FUN_00177af8(param_1);
  FUN_00176552(auStack_14);
  FUN_00176514(auStack_c);
  return;
}
