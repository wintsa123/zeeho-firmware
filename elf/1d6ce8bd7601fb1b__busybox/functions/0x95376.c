// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052184、FUN_0004e4fc、FUN_000525ec、FUN_00051764，根据条件分支处理。
// 名称：FUN_00095376
// 地址：0x95376
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095376(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_00052184(param_1,1);
  iVar2 = FUN_0004e4fc(uVar1,3);
  if (iVar2 < 0) {
    return;
  }
  FUN_000525ec(0);
  FUN_00051764();
  return;
}
