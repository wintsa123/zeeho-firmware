// 功能：判断是否为 all_null。
// 名称：is_all_null
// 地址：0x698bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 is_all_null(char *param_1,int param_2)

{
  char *pcVar1;

  if (param_2 < 1) {
    return 1;
  }
  pcVar1 = param_1 + param_2;
  do {
    pcVar1 = pcVar1 + -1;
    if (*pcVar1 != '\0') {
      return 0;
    }
  } while (pcVar1 != param_1);
  return 1;
}
