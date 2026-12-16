// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_00072efc、FUN_00072304，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072f28
// 地址：0x72f28
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00072f28(int *param_1)

{
  int iVar1;
  int local_18;
  undefined4 local_14 [2];

  local_18 = 0;
  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  local_18 = thunk_FUN_000a8ab8(1,0x54);
  if (local_18 == 0) {
    FUN_00072efc(&local_18);
    return 0x800;
  }
  local_14[0] = 0;
  iVar1 = FUN_00072304(local_14);
  if (iVar1 == 0) {
    if (local_18 != 0) {
      *(undefined4 *)(local_18 + 8) = local_14[0];
    }
    *param_1 = local_18;
  }
  else {
    FUN_00072efc(&local_18);
  }
  return iVar1;
}
