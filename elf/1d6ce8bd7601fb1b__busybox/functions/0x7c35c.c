// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097328、FUN_00097726，使用字符串 "tcsetattr"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0007c35c
// 地址：0x7c35c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c35c(void)

{
  int iVar1;

  iVar1 = FUN_00097328(DAT_000d9a80 + 0x48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("tcsetattr");
  }
  return;
}
