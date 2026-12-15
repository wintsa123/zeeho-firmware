// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000409e8，读写参数对象字段，返回处理结果。
// 名称：FUN_00038c84
// 地址：0x38c84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_00038c84(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;

  *param_3 = param_1;
  iVar1 = FUN_000409e8(param_1,param_3 + 1,param_3 + 0x21,4,param_4);
  param_3[0x25] = param_2;
  *(char *)(param_3 + 0x26) = (char)iVar1;
  return iVar1 != 0;
}
