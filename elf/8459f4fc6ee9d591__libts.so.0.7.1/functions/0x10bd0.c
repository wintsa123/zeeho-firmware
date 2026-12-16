// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strsep，使用字符串 "\t"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010bd0
// 地址：0x10bd0
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void FUN_00010bd0(char **param_1,undefined4 *param_2)

{
  char *pcVar1;

  if (*param_1 == (char *)0x0) {
    return;
  }
  pcVar1 = (char *)*param_2;
  do {
    if (*pcVar1 != '\0') {
      return;
    }
    pcVar1 = strsep(param_1," \t");
    *param_2 = pcVar1;
  } while (*param_1 != (char *)0x0);
  return;
}
