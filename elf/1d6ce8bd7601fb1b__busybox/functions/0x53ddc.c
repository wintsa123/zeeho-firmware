// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fada、FUN_000986b4，使用字符串 "/proc/self/exe"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053ddc
// 地址：0x53ddc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053ddc(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;

  while( true ) {
    FUN_0009fada(param_1,param_2,param_3);
    if (param_1 == "/proc/self/exe") {
      return;
    }
    piVar1 = (int *)FUN_000986b4();
    if (*piVar1 != 8) break;
    *param_2 = param_1;
    param_1 = "/proc/self/exe";
    param_2 = param_2 + -1;
    *param_2 = "ash";
  }
  return;
}
