// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00186ff4、FUN_001826d4、FUN_00183086、FUN_001869b0、FUN_0018272c，读写参数对象字段。
// 名称：FUN_00186a36
// 地址：0x186a36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00186a36(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_00186ff4(param_1 + 0xc);
  FUN_001826d4(auStack_c,uVar1);
  FUN_00183086(auStack_14,auStack_c,param_1);
  FUN_001869b0(param_1);
  FUN_0018272c(auStack_14);
  FUN_001826ee(auStack_c);
  return;
}
