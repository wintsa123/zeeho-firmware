// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042e04、FUN_0002bd84、FUN_00042e2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bf24
// 地址：0x2bf24
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002bf24(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,3,2);
  }
  iVar1 = FUN_0002bd84(param_1,param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,3);
  }
  return iVar1;
}
