// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f492、FUN_000214f2，根据条件分支处理，返回处理结果。
// 名称：FUN_00021c94
// 地址：0x21c94
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021c94(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0001f492(*param_1);
  if (iVar1 == 0) {
    FUN_000214f2(*param_1);
  }
  return param_1;
}
