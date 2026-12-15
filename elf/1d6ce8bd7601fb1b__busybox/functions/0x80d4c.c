// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000988be、FUN_00097726、FUN_00080d34，使用字符串 "can\'t change root directory to \'%s\'"，并访问全局量 DAT_000aa770，根据条件分支处理。
// 名称：FUN_00080d4c
// 地址：0x80d4c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080d4c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000988be();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t change root directory to \'%s\'",param_1);
  }
  FUN_00080d34(&DAT_000aa770);
  return;
}
