// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000bc4f8、FUN_000c233c，读写参数对象字段。
// 名称：FUN_000be52c
// 地址：0xbe52c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000be52c(int param_1,int param_2)

{
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [76];

  FUN_000bc4f8(auStack_60,param_1 + 0x40,param_2);
  FUN_000bc4f8(auStack_a0,param_2 + 0x40,param_1);
  FUN_000c233c(auStack_60,auStack_a0);
  return;
}
