// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00186fc2、FUN_001827f8、FUN_00183178、FUN_00186884、FUN_00182850，读写参数对象字段。
// 名称：FUN_0018690a
// 地址：0x18690a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0018690a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_00186fc2(param_1 + 0xc);
  FUN_001827f8(auStack_c,uVar1);
  FUN_00183178(auStack_14,auStack_c,param_1);
  FUN_00186884(param_1);
  FUN_00182850(auStack_14);
  FUN_00182812(auStack_c);
  return;
}
