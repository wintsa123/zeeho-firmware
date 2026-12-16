// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_00042e2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d204
// 地址：0x1d204
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d204(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x78) == 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x7b8) + 0x18);
  }
  FUN_00042e04(param_1,5,2,*(int *)(param_1 + 0x78),param_4);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x7b8) + 0x18);
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,5);
  }
  return uVar1;
}
