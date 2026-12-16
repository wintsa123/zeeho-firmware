// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009975c、FUN_0009ef22、FUN_00098b08、FUN_000245a8，根据条件分支处理。
// 名称：FUN_00091fbc
// 地址：0x91fbc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091fbc(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;

  uVar2 = param_1;
  iVar1 = FUN_0009975c();
  if (iVar1 == 0) {
    FUN_0009ef22();
    FUN_00098b08(0,0x540e,0,extraout_r3,uVar2);
    FUN_000245a8(param_1);
  }
  return;
}
