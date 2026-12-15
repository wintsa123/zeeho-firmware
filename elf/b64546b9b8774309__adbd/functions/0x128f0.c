// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000128f0
// 地址：0x128f0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000128f0(undefined4 *param_1,char *param_2)

{
  char *pcVar1;

  free((void *)*param_1);
  *param_1 = 0;
  if (*param_2 == '\0') {
    return;
  }
  pcVar1 = strdup(param_2);
  *param_1 = pcVar1;
  return;
}
