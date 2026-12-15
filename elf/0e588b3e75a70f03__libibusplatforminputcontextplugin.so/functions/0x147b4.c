// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000146c0、QArrayData::deallocate，根据条件分支处理，返回处理结果。
// 名称：FUN_000147b4
// 地址：0x147b4
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000147b4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000146c0(*param_1);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)*param_1,2,4);
  }
  return param_1;
}
