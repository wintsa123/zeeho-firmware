// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00053bc4，读写参数对象字段，返回处理结果。
// 名称：FUN_0005470c
// 地址：0x5470c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005470c(int param_1,undefined4 param_2)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x634));
  *(undefined4 *)(param_1 + 0x634) = param_2;
  FUN_00053bc4(param_1);
  return 0;
}
