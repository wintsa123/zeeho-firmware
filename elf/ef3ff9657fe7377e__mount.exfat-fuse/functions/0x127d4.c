// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000135ec、FUN_000136fc、FUN_000135f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000127d4
// 地址：0x127d4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000127d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  FUN_000135ec(param_2);
  *param_3 = param_2;
  param_3[1] = 0;
  iVar1 = FUN_000136fc(param_1,param_2);
  if (iVar1 != 0) {
    FUN_000135f4(param_1,param_2);
  }
  return iVar1;
}
