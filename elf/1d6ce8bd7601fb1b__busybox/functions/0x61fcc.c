// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008760c、FUN_0008b908、FUN_000974ac、FUN_00061f80、FUN_00060d44，使用字符串 "unicasting a release of %s to %s"，并访问全局量 DAT_000d9bf4，根据条件分支处理。
// 名称：FUN_00061fcc
// 地址：0x61fcc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061fcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (DAT_000d9bf4 - 2U < 4) {
    uVar1 = FUN_0008760c();
    FUN_0008b908(&uStack_20,uVar1);
    uVar1 = FUN_0008760c(param_2);
    FUN_000974ac("unicasting a release of %s to %s",uVar1,&uStack_20);
    FUN_00061f80(param_1,param_2);
  }
  FUN_000974ac("entering released state");
  FUN_00060d44(0,"deconfig");
  FUN_00060c30(0);
  DAT_000d9bf4 = 6;
  return;
}
