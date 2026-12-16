// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08、FUN_00022ef4、FUN_00036504、FUN_000364c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036524
// 地址：0x36524
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00036524(int param_1)

{
  int iVar1;

  FUN_00022f08(param_1 + 0x10);
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    FUN_00036504(*(undefined4 *)(param_1 + 8));
  }
  FUN_000364c0(param_1 + 4);
  FUN_000364c0(param_1);
  return param_1;
}
