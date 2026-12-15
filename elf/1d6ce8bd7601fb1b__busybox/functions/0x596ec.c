// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000977ac，使用字符串 "%s: warning: cannot open %s"，并访问全局量 DAT_000d9244，根据条件分支处理。
// 名称：FUN_000596ec
// 地址：0x596ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000596ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00085074(param_1,0xa41,0x1a4,param_4,param_4);
  if (iVar1 < 0) {
    FUN_000977ac("%s: warning: cannot open %s",DAT_000d9244,param_1);
  }
  return iVar1;
}
