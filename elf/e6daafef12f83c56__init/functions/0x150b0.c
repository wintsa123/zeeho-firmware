// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn，使用字符串 "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRS…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000150b0
// 地址：0x150b0
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000150b0(char *param_1)

{
  size_t sVar1;

  if (param_1 != (char *)0x0) {
    for (; *param_1 != '\0'; param_1 = param_1 + sVar1 + 1) {
      sVar1 = strspn(param_1,"abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_-.");
      if (param_1[sVar1] != '\0') {
        param_1[sVar1] = '_';
      }
    }
  }
  return;
}
