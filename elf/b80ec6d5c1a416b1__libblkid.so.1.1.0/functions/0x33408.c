// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000307e8、FUN_00030670、FUN_00032dd0、FUN_00030d44，根据条件分支处理，返回处理结果。
// 名称：FUN_00033408
// 地址：0x33408
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00033408(int param_1)

{
  int iVar1;
  undefined1 auStack_1c8 [440];

  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_000307e8(auStack_1c8,0);
    if ((iVar1 == 0) && (iVar1 = FUN_00030670(auStack_1c8,param_1), iVar1 == 0)) {
      iVar1 = FUN_00032dd0(auStack_1c8);
    }
    FUN_00030d44(auStack_1c8);
  }
  return iVar1;
}
