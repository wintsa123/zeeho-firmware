// 功能：实现 _gfortran_st_wait_async：执行同步、等待或加解锁操作；调用 FUN_0009792c、FUN_0009d3e8、FUN_00097cbc、FUN_0009d2b8，根据条件分支处理。
// 名称：_gfortran_st_wait_async
// 地址：0x94784
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_wait_async(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0009792c(param_1[1]);
  if (*(int *)(iVar1 + 0xc4) != 0) {
    if (-1 < *param_1 << 0x18) {
      FUN_0009d3e8(param_1);
      FUN_00097cbc(iVar1);
      return;
    }
    FUN_0009d2b8(param_1,*(int *)(iVar1 + 0xc4),*(undefined4 *)param_1[7]);
  }
  FUN_00097cbc(iVar1);
  return;
}
