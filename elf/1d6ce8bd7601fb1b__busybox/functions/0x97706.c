// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097706
// 地址：0x97706
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097706(char *param_1,char *param_2)

{
  char *pcVar1;

  do {
    pcVar1 = param_2;
    param_2 = pcVar1 + -1;
    if (pcVar1 <= param_1) break;
  } while (((byte)(*param_2 - 9U) == 0x17) || ((byte)(*param_2 - 9U) < 5));
  *pcVar1 = '\0';
  FUN_000976f2();
  return;
}
