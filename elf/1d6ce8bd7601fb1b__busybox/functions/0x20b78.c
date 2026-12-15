// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020af0，操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_00020b78
// 地址：0x20b78
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00020b78(void)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_00020af0();
  if ((pcVar1 < (char *)(*(int *)(DAT_000d9a80 + 4) + -1)) && (*pcVar1 == '\n')) {
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}
