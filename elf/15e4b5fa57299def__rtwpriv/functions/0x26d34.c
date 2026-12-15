// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6，读写参数对象字段，返回处理结果。
// 名称：FUN_00026d34
// 地址：0x26d34
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00026d34(int param_1)

{
  undefined4 uVar1;

  FUN_0000a172(param_1 + 8);
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  FUN_0000a2b6(param_1 + 8);
  return uVar1;
}
