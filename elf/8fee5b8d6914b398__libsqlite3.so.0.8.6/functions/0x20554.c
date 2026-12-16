// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020554
// 地址：0x20554
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00020554(int param_1)

{
  int iVar1;
  int local_c [2];

  local_c[0] = 0;
  if ((*(int *)(param_1 + 4) << 0x1f < 0) || (iVar1 = FUN_000204d8(param_1,local_c), iVar1 == 0)) {
    return false;
  }
  return local_c[0] != 0;
}
