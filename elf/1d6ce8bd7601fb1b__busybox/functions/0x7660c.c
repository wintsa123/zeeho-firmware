// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0008f540，使用字符串 "(on)"，根据条件分支处理。
// 名称：FUN_0007660c
// 地址：0x7660c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007660c(int param_1)

{
  char *pcVar1;

  if (param_1 == 1) {
    pcVar1 = " (on)";
  }
  else if (param_1 == 0) {
    pcVar1 = " (off)";
  }
  else {
    if (param_1 != 2) {
      FUN_0008a950(" (unknown: %u)\n",param_1);
      return;
    }
    pcVar1 = " (tristate)";
  }
  FUN_0008f540(pcVar1);
  return;
}
