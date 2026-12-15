// 功能：实现 os_strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：os_strlen
// 地址：0x6761c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int os_strlen(char *param_1)

{
  char *pcVar1;

  pcVar1 = param_1;
  if (*param_1 != '\0') {
    do {
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
  }
  return (int)pcVar1 - (int)param_1;
}
