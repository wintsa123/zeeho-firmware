// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0002f73c、FUN_0000a2b6，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f7d2
// 地址：0x2f7d2
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f7d2(int param_1)

{
  undefined4 uVar1;

  FUN_0000a172(param_1 + 0xc);
  uVar1 = FUN_0002f73c(param_1);
  FUN_0000a2b6(param_1 + 0xc);
  return uVar1;
}
