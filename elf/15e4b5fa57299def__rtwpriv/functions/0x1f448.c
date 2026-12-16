// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3bc、FUN_000253b4、FUN_000254c4，操作全局量 DAT_0003ef04，根据条件分支处理。
// 名称：FUN_0001f448
// 地址：0x1f448
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001f448(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0xe01) {
    uVar1 = FUN_0001f3bc(*DAT_0003ef04);
    FUN_000253b4(uVar1,param_1,0);
    return;
  }
  uVar1 = FUN_0001f3bc(*DAT_0003ef04);
  FUN_000254c4(uVar1,param_1,0);
  return;
}
