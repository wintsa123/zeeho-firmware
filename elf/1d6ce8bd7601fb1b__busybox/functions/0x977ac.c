// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_000986bc、FUN_00080780，根据条件分支处理。
// 名称：FUN_000977ac
// 地址：0x977ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000977ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  piVar1 = (int *)FUN_000986b4();
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = FUN_000986bc();
  }
  FUN_00080780(param_1,&uStack_c,uVar2);
  return;
}
