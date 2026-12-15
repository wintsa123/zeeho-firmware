// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8a2c、FUN_000a8ac8、FUN_000a8b60，操作全局量 DAT_000c47f8、LAB_00022e14_1，根据条件分支处理。
// 名称：FUN_00023000
// 地址：0x23000
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023000(undefined1 param_1)

{
  int iVar1;
  undefined4 local_18;
  char local_14;
  undefined1 local_13;

  local_18 = 0;
  local_14 = '\0';
  local_13 = param_1;
  if (DAT_000c47f8 == 0) {
    iVar1 = FUN_000a8a2c(0,1,&LAB_00022e14_1);
    if (iVar1 == 0) {
      return;
    }
    DAT_000c47f8 = iVar1;
  }
  iVar1 = DAT_000c47f8;
  FUN_000a8ac8(DAT_000c47f8,0,0x22edd,&LAB_00022e14_1,&local_18);
  if (local_14 != '\0') {
    FUN_000a8b60(iVar1,0,&LAB_00022df4_1,&LAB_00022e14_1,&local_18);
  }
  return;
}
