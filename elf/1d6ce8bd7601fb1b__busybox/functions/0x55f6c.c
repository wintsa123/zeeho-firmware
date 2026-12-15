// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009efc6、FUN_00055e24，使用字符串 "can\'t set tty process group: %m"，根据条件分支处理。
// 名称：FUN_00055f6c
// 地址：0x55f6c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055f6c(void)

{
  int iVar1;

  iVar1 = FUN_0009efc6();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("can\'t set tty process group: %m");
  }
  return;
}
