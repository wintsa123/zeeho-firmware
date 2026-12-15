// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096dd6、FUN_000986b4、FUN_000974ac，使用字符串 "invalid number \'%s\'"，根据条件分支处理，返回处理结果。
// 名称：FUN_00030aac
// 地址：0x30aac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00030aac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_00096dd6(param_1,0,10,param_4,param_4);
  piVar2 = (int *)FUN_000986b4();
  if (*piVar2 != 0) {
    uVar1 = 0;
    FUN_000974ac("invalid number \'%s\'",param_1);
  }
  return uVar1;
}
